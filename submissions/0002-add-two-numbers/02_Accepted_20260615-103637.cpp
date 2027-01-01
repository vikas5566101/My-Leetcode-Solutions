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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry=0;
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        ListNode* temp3=new ListNode(-1);
        ListNode* ans=temp3;
        while(temp1 && temp2){
            int n1=temp1->val;
            int n2=temp2->val;
            ListNode* nod=new ListNode((n1+n2+carry)%10);
            temp3->next=nod;
            carry=(n1+n2+carry)/10;
            temp1=temp1->next;
            temp2=temp2->next;
            temp3=temp3->next;
        }
        while(temp1){
            int n1=temp1->val;
            ListNode* nod=new ListNode((n1+carry)%10);
            temp3->next=nod;
            carry=(n1+carry)/10;
            temp1=temp1->next;
            temp3=temp3->next;
        }
        while(temp2){
            int n2=temp2->val;
            ListNode* nod=new ListNode((n2+carry)%10);
            temp3->next=nod;
            carry=(carry+n2)/10;
            temp2=temp2->next;
            temp3=temp3->next;
        }
        if(carry){
            ListNode* nod=new ListNode(carry);
            temp3->next=nod;
        }
        return ans->next;
    }
};