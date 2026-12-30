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
    int goodNodes(TreeNode* root) {
        if(!root) return 0;
        queue<pair<TreeNode*,int>> q;
        int ans = 0;
        q.push({root, INT_MIN});
        while(!q.empty()){
            
            for(int i = q.size();i>0; i--){
                TreeNode* curr = q.front().first;
                int maxs = q.front().second;
                q.pop();
                if(maxs <= curr->val) ans++;
                if(curr->left) q.push({curr->left, max(maxs, curr->val)});
                if(curr->right) q.push({curr->right, max(maxs, curr->val)});

            }

            
        }
        return ans;

        
    }
};
