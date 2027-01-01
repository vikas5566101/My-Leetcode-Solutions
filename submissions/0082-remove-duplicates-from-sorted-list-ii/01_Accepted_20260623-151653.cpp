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
    ListNode* deleteDuplicates(ListNode* head) {
        if(!head || !head->next) return head;
        ListNode* dummy=new ListNode(-101);
        dummy->next=head;
        ListNode* prev=dummy;
        ListNode* temp=head;
        while(temp && temp->next){
            if(temp->val==temp->next->val){
                while(temp->next && temp->val== temp->next->val){
                    temp=temp->next;
                }
                prev->next=temp->next;
                temp=temp->next;
            }
            else{
                prev=temp;
                temp=temp->next;
            }
        }
        ListNode* ans=dummy->next;
        delete dummy;
        return ans;
    }
};