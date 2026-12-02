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
    ListNode* deleteMiddle(ListNode* head) {
        if(head==nullptr || head->next == nullptr){
            return nullptr;
        }
        ListNode* prev = nullptr;
        ListNode* left = head;
        ListNode* right = head;

        while(right && right->next){
            prev = left;
            left = left->next;
            right = right->next->next;
        }
        prev->next = left->next;
        return head;
    }
};