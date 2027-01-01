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
    vector<int>ans;
    int getDecimalValue(ListNode* head) {
        ListNode* temp=head;
        while(temp!=NULL){
            ans.push_back(temp->val);
            temp=temp->next;
        }
        int p=1;
        int res=0;
        int n=ans.size();
        for(int i=n-1; i>=0; i--){
            res+=ans[i]*p;
            p*=2;
        }
        return res;
    }

};