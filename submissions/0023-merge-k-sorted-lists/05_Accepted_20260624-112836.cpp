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
struct Compare {
    bool operator()(const ListNode* a, const ListNode* b) const {
        return a->val > b->val;
    }
};
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, Compare> pq;
        int n=lists.size();
        for(int i=0; i<n; i++){
            if(lists[i]!=nullptr) pq.push(lists[i]);
        }
        ListNode* dummy=new ListNode(-1);
        ListNode* temp=dummy;
        while(!pq.empty()){
            ListNode* nod=pq.top();
            pq.pop();
            temp->next=nod;
            temp=temp->next;
            if(nod->next) pq.push(nod->next);
            temp->next = nullptr;
        }
        ListNode* ans=dummy->next;
        delete dummy;
        return ans;
    }
};