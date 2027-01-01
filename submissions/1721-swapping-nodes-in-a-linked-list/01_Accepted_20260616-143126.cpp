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
    ListNode* swapNodes(ListNode* head, int k) {
        if(head->next==nullptr) return head;
        ListNode* fast=head;
        for(int i=0; i<k-1; i++){
            fast=fast->next;
        }
        int val1=fast->val;
        ListNode* slow=head;
        while(fast->next){
            slow=slow->next;
            fast=fast->next;
        }
        int val2=slow->val;
        slow->val=val1;
        ListNode* temp=head;
        while(k-1){
            k--;
            temp=temp->next;
        }
        temp->val=val2;
        return head;
    }
};