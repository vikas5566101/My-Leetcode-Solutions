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
    ListNode* merge(ListNode* list1, ListNode* list2){
        if(!list1 || !list2){
            return (!list1)?list2:list1;
        }
        ListNode* ans= new ListNode(-1);
        ListNode* temp=ans;
        while(list1 && list2){
            if(list1->val<list2->val){
                temp->next=list1;
                list1=list1->next;
            }else{
                temp->next=list2;
                list2=list2->next;
            }
            temp=temp->next;
        }
        if(list1) temp->next=list1;
        if(list2) temp->next=list2;
        return ans->next;
    }
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n=lists.size();
        if(n==0) return nullptr;
        if(n==1) return lists[0];
        ListNode* lastmerge=merge(lists[0],lists[1]);
        for(int i=2; i<n; i++){
            ListNode* temp=merge(lastmerge,lists[i]);
            lastmerge=temp;
        }
        return lastmerge;
    }
};