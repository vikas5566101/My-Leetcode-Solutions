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
    ListNode* insertionSortList(ListNode* head) {
        if(!head || !head->next) return head;
        ListNode* dummy=new ListNode(-5001);
        dummy->next=new ListNode(head->val);
        ListNode* temp=head->next;
        while(temp){
            int n=temp->val;
            ListNode* temp2=dummy;
            while(temp2->next && temp2->next->val<n) temp2=temp2->next;
            if(!temp2->next){
                temp2->next=new ListNode(n);
            }else{
                ListNode* nxt=temp2->next;
                temp2->next=new ListNode(n);
                temp2->next->next=nxt;
            }
            temp=temp->next;
        }
        ListNode* ans=dummy->next;
        delete dummy;
        return ans;
    }
};