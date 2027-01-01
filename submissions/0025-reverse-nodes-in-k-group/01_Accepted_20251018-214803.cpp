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
    ListNode* reversell(ListNode* head){
        if(head ==NULL || head->next==NULL){
            return head;
        }
        ListNode* curr=head;
        ListNode* prev;
        ListNode* front;
        prev = front =NULL;
        while(curr!=NULL){
            front=curr->next;
            curr->next=prev;
            prev=curr;
            curr=front;
        }
        return prev;
    }
    ListNode* getKthnode(ListNode* head, int k){
        ListNode* temp=head;
        k-=1;
        while(k>0 && temp!=NULL){
            temp=temp->next;
            k--;
        }
        return temp;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp=head;
        ListNode* prevlast =NULL;
        ListNode* newHead = head;
        while(temp!=NULL){
            ListNode* knode=getKthnode(temp,k);
            if(knode==NULL){
                if(prevlast) 
                    prevlast->next=temp;
                    break;
            }

            ListNode* nextNode= knode->next;
            knode->next=NULL;


            ListNode* reversehead = reversell(temp);
            if(temp==head ) newHead=reversehead;
            else prevlast->next=reversehead;

            prevlast =temp;
            temp=nextNode;
        }
        return newHead;
    } 
};