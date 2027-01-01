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
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head->next==nullptr || left==right) return head;
        // split the linked list into three part
        //part 1;
        int cnt=0;
        ListNode* dummy=new ListNode(-1);
        dummy->next=head; 
        ListNode* temp=dummy;
        ListNode* prev=nullptr;
        while(cnt<left){
            prev=temp;
            temp=temp->next;
            cnt++;
        }
        if(prev) prev->next=nullptr;
        ListNode* temp2=temp;
        while(cnt<right){
            temp2=temp2->next;
            cnt++;
        }
        ListNode* third=nullptr;
        if(temp2->next) third=temp2->next;
        temp2->next=nullptr;
        prev->next=reverse(temp);
        ListNode* temp3=dummy;
        while(temp3->next){
            temp3=temp3->next;
        }
        temp3->next=third;
        return dummy->next;
    }
};