/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy;
        ListNode* curr = &dummy;
        
        int carry = 0;
        int v1, v2;
        while(l1 != nullptr || l2 != nullptr || carry>0){
            if(l1!=nullptr){
            v1 = l1->val;
            } else v1=0;
           if(l2!=nullptr){
            v2 = l2->val;
            } else v2=0;

            int v = v1+ v2 + carry;
            carry = v/10;
            v = v % 10;

            curr-> next = new ListNode(v);
            curr = curr->next;
            if(l1!=nullptr){
            l1 = l1->next;
            }
            if(l2!=nullptr){
            l2 = l2->next;
            }
        }
        return dummy.next;
    }
};
