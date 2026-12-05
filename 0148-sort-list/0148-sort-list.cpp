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
    ListNode* sortList(ListNode* head) {
        if(!head || !head->next) return head;
        vector<int> result;
        for(ListNode* curr = head;curr;curr = curr->next){
            result.push_back(curr->val);
        }
        sort(result.begin(),result.end());
        int i = 0;
        for(ListNode* curr = head;curr;curr = curr->next){
            curr->val = result[i++];
        }
        return head;
    }
};