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
        priority_queue<ListNode*, vector<ListNode*>, decltype([](const ListNode* a, const ListNode* b){
            return a->val>b->val;
        })> pq; //value, index of list
        ListNode* dummy=new ListNode();
        ListNode* curr=dummy;
        int n=lists.size();
        for(int i=0;i<n;i++){
            ListNode* node=lists[i];
            if(node) pq.push(node);
        }
        if(pq.empty()) return nullptr;
        while(!pq.empty()){
            curr->next=pq.top();
            curr=curr->next;
            pq.pop();
            if (curr->next) pq.push(curr->next);
        }
        return dummy->next;
    }
};
