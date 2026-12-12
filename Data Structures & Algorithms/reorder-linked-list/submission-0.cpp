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
    void reorderList(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast = head->next;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* start = slow->next;
        slow->next = nullptr; //splitting into 2 lists

        //reverse 2nd half
        ListNode* prev = nullptr;
        ListNode* curr = start;
        while(curr){
            ListNode* temp = curr->next;
            curr->next = prev;
            prev=curr;
            curr = temp;
        }

        ListNode* head2 = prev;
        ListNode* head1 = head;

        while(head2){
            ListNode* temp1 = head1->next;
            ListNode* temp2 = head2->next;
            head1->next = head2;
            head2->next = temp1;
            head1 = temp1;
            head2 = temp2;
        }  
    }
};
