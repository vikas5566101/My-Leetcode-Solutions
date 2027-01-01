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
    ListNode* reverse(ListNode* head){
        ListNode* curr=head;
        ListNode* prev= nullptr;
        ListNode* front=nullptr;
        while(curr){
            front=curr->next;
            curr->next=prev;
            prev=curr;
            curr=front;
        }
        return prev;
    }
    ListNode* mid(ListNode* head){
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast && fast->next){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }
public:
    int pairSum(ListNode* head) {
        ListNode* midnode=mid(head);
        ListNode* head2=reverse(midnode);
        int maxi=-1;
        while(head && head2){
            maxi=max(maxi, (head->val)+(head2->val));
            head=head->next;
            head2=head2->next;
        }
        return maxi;
    }
};