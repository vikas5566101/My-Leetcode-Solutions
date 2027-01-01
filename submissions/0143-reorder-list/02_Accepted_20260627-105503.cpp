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
private:
    ListNode* mid(ListNode* head){
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast && fast->next){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }
    ListNode* reverse(ListNode* head){
        ListNode* curr=head;
        ListNode* prev=nullptr;
        ListNode* front=nullptr;
        while(curr){
            front=curr->next;
            curr->next=prev;
            prev=curr;
            curr=front;
        }
        return prev;
    }
public:
    void reorderList(ListNode* head) {
        if(!head || !head->next || !head->next->next ) return;
        ListNode* midNode=mid(head);
        ListNode* head2=midNode->next;
        midNode->next=nullptr;
        ListNode* head3=reverse(head2);
        ListNode* temp=head;
        while(temp && head3){
            ListNode* last= temp->next;
            temp->next=head3;
            temp=head3;
            head3=last;
        }
        return ;
    }
};