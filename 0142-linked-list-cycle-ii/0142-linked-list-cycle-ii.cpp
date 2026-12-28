/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        //floyds slow and fast pointer pattern
        //this problem is to be solved in 2 phases:
        //Phase 1: Move slow and fast pointers until they meet.
        //Phase 2: Reset slow to head. Now move both pointers one step at a time. Wherever they meet again is the starting point of the cycle.
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                slow=head;
                while(slow!=fast){
                    slow=slow->next;
                    fast=fast->next;
                }
                return slow;
            }
        }

        return nullptr;
    }
};