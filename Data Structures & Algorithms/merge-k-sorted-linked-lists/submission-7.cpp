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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0) return nullptr;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq; //value, index of list
        ListNode* dummy=new ListNode();
        ListNode* curr=dummy;
        int n=lists.size();
        for(int i=0;i<n;i++){
            ListNode* node=lists[i];
            if(node) pq.push({node->val, i});
        }
        if(pq.empty()) return nullptr;
        while(!pq.empty()){
            int value=pq.top().first;
            int i=pq.top().second;
            lists[i]=lists[i]->next;
            pq.pop();
            if(lists[i]) pq.push({lists[i]->val, i});
            ListNode* temp=new ListNode(value);
            curr->next=temp;
            curr=curr->next;
        }
        return dummy->next;
    }
};
