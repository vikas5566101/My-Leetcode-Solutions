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
        ListNode* prev=nullptr;
        ListNode* front=nullptr;
        ListNode* curr=head;
        while(curr){
            front=curr->next;
            curr->next=prev;
            prev=curr;
            curr=front;
        }
        return prev;
    }
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry=0;
        ListNode* h1=reverse(l1);
        ListNode* h2=reverse(l2);
        ListNode* ans=new ListNode(-1);
        ListNode* temp=ans;
        while(h1 || h2 || carry){
            int n1=(h1!=nullptr)?h1->val: 0;
            int n2=(h2!=nullptr)?h2->val: 0;
            ListNode* nod=new ListNode((n1+n2+carry)%10);
            temp->next=nod;
            carry=(n1+n2+carry)/10;
            if(h1) h1=h1->next;
            if(h2) h2=h2->next;
            temp=temp->next;
        }
        return reverse(ans->next);
    }
};