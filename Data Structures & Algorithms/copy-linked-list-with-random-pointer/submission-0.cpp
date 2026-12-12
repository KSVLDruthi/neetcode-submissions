/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> mp;
        mp[nullptr] = nullptr;
        Node* curr = head;
        while(curr != nullptr){
            Node* copy = new Node(curr->val);
            mp[curr] = copy;
            curr = curr->next;
        }

        curr = head;
        while(curr != nullptr){
            Node* temp = mp[curr];
            temp->next = mp[curr->next];
            temp->random = mp[curr->random];
            curr = curr->next;
        }
        return mp[head];

        
    }
};
