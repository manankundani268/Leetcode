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
    bool isPalindrome(ListNode* head) {
        if(!head || !head->next) return true;
        ListNode* left = head;
        ListNode* right = head;
        while(right->next&&right->next->next){
            left = left->next;
            right = right->next->next;
        }
        ListNode* prev = nullptr;
        ListNode* curr = left->next;
        while(curr){
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }
        ListNode* i = head;
        ListNode* j = prev;
        while(j){
            if(i->val != j->val) return false;
            i = i->next;
            j = j->next;
        }
        return true;
    }
};