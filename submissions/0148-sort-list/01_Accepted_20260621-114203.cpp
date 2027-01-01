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
    ListNode* merge(ListNode* list1, ListNode* list2) {
            if(list1==NULL || list2==NULL){
                return list1==NULL ? list2:list1;
            }
            ListNode* ans=new ListNode(-1);
            ListNode*temp=ans;
            while(list1 && list2){
                if(list1->val<=list2->val){
                    temp->next=list1;
                    list1=list1->next;
                    temp=temp->next;
                }else{
                    temp->next=list2;
                    list2=list2->next;
                    temp=temp->next;
                }
            }
            if (list1) temp->next = list1;
            if (list2) temp->next = list2;
            ListNode* res=ans->next;
            delete ans;
            return res;
        }
public:
    ListNode* sortList(ListNode* head) {
        if(!head || !head->next) return head;
        ListNode* head2=nullptr;
        ListNode* midnode=mid(head);
        if(midnode->next)head2=midnode->next;
        midnode->next=nullptr;

        ListNode* left = sortList(head);
        ListNode* right = sortList(head2);

        return merge(left,right);
    }
};