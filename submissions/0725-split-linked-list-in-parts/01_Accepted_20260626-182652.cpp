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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        vector<ListNode*>ans(k,nullptr);
        if(!head) return ans;
        ListNode* temp=head;
        int cnt=0,ind=0;
        while(temp){
            cnt++;
            temp=temp->next;
        }
        temp=head;
        while(cnt && k>0){
            int n=(cnt+k-1)/k;
            int m=n;
            if(n==0) break;
            ListNode* temp2=temp;
            while(n-1 && temp){
                temp=temp->next;
                n--;
            }
            if(temp && temp->next) head=temp->next;
            if(temp)temp->next=nullptr;
            ans[ind]=temp2;
            ind++;
            temp=head;
            cnt-=m;
            k--;
        }
        return ans;
    }
};