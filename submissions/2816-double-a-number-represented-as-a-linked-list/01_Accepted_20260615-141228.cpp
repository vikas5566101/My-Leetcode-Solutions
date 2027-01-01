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
        ListNode* front=nullptr;
        ListNode* prev=nullptr;
        ListNode* curr=head;
        while(curr){
            front = curr->next;
            curr->next=prev;
            prev=curr;
            curr=front;
        }
        return prev;
    }
public:
    ListNode* doubleIt(ListNode* head) {
        ListNode* h1=reverse(head);
        int carry=0;
        ListNode* temp=h1;
        ListNode* last=h1;
        while(temp ){
            int v = 2*temp->val + carry;
            temp->val=(v)%10;
            carry=v/10;
            if(temp->next==nullptr) last=temp;
            temp=temp->next;

        }
        if(carry){
            ListNode* nod = new ListNode(carry);
            last->next = nod;
        }
        return reverse(h1);
    }
};