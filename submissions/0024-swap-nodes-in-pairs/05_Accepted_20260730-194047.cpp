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
void solve(ListNode* temp, ListNode* last){
    if(!temp || !temp->next) return ;
    ListNode* nxt=NULL;
    if(temp->next->next) nxt=temp->next->next;
    last->next=temp->next;
    last->next->next=temp;
    temp->next=nxt;
    solve(nxt, temp);
}
public:
    ListNode* swapPairs(ListNode* head) {
        if(!head || !head->next) return head;
        ListNode* dummy=new ListNode(-1);
        dummy->next=head;
        solve(head, dummy);
        return dummy->next;
    }
};