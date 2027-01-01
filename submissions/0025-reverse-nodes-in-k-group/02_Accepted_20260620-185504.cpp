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
            front=curr->next;
            curr->next=prev;
            prev=curr;
            curr=front;
        }
        return prev;
    }

    ListNode* knode(ListNode* head, int k){
        ListNode* temp=head;
        while(temp && k){
            temp=temp->next;
            k--;
        }
        return temp;
    }
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(!head || ! head->next || k==1) return head;
        ListNode* temp=head;
        ListNode* newhead=nullptr;
        ListNode* last=head;
        while(temp){
            ListNode* kthnode=knode(temp,k-1);
            if(kthnode==nullptr){
                if(last){
                    last->next=temp;
                    break;
                }
            }
            ListNode* nxtnode=kthnode->next;
            kthnode->next=nullptr;

            ListNode* reversenode=reverse(temp);
            if(temp==head) newhead=reversenode;
            else last->next=reversenode;
            last=temp;
            temp=nxtnode;
        }
        return newhead;
    }
};