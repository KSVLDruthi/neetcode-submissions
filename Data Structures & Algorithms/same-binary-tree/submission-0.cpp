/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        queue<TreeNode*> q1;
        queue<TreeNode*> q2;
        q1.push(p);
        q2.push(q);
        while(!q1.empty() && !q2.empty()){
            for(int i=0;i<q1.size();i++){
            TreeNode* v1 = q1.front();
            TreeNode* v2 = q2.front();
            q1.pop();
            q2.pop();
            if(!v1 && !v2) continue;
            if(!v1 || !v2 || v1->val!=v2->val) return false;
            q1.push(v1->left);
            q1.push(v1->right);
            q2.push(v2->left);
            q2.push(v2->right);
            }
            }
        return true;
    }
};
