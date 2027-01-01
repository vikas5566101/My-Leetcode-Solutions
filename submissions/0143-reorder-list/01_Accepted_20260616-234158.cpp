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
        while(fast->next && fast->next->next){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }

    ListNode* reverse(ListNode* head){
        ListNode* front=nullptr;
        ListNode* curr=head;
        ListNode* prev=nullptr;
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
        ListNode* midnode=mid(head);
        ListNode* second=midnode->next;
        midnode->next=nullptr;
        ListNode* last=reverse(second);
        ListNode* temp=head;
        while(temp && last){
            ListNode* temp2=temp->next;
            temp->next=last;
            temp=temp->next;
            last=temp2;
        }
    }
};