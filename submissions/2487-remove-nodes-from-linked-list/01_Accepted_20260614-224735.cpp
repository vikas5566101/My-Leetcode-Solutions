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
    ListNode* reverseNodes(ListNode* head){
        if(head->next==nullptr) return head;
        ListNode* curr=head;
        ListNode* prev=nullptr;
        ListNode* front=nullptr;
        while(curr !=nullptr){
            front=curr->next;
            curr->next=prev;
            prev=curr;
            curr=front;
        }
        return prev;
    }
public:
    ListNode* removeNodes(ListNode* head) {
        ListNode* head2 =reverseNodes(head);
        int maxi=head2->val;
        ListNode* curr=head2;
        while(curr && curr->next){
            if(curr->next->val<maxi){
                curr->next=curr->next->next;
            }
            else{
                curr=curr->next;
                maxi=curr->val;
            }
        }
        return reverseNodes(head2);
    }
};