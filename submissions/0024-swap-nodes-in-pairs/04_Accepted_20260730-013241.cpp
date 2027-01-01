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
    ListNode* swapPairs(ListNode* head) {
        if(!head || !head->next) return head;
        ListNode* dummy=new ListNode(-1);
        dummy->next=head;
        ListNode* temp=head;
        ListNode* last=dummy;
        while(temp && temp->next){
            ListNode* nxt=NULL;
            if(temp->next->next) nxt=temp->next->next;
            last->next=temp->next;
            last->next->next=temp;
            last=temp;
            temp->next=nxt;
            temp=nxt;
        }
        return dummy->next;
    }
};