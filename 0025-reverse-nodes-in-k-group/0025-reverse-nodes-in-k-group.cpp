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
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || k == 1) return head;

        int n = 0;
        for (ListNode* p = head; p; p = p->next) n++;

        ListNode dummy(0, head);
        ListNode* prevGroupEnd = &dummy;

        for (int groups = n / k; groups > 0; groups--) {
            ListNode* curr = prevGroupEnd->next;
            ListNode* prev = nullptr;

            for (int i = 0; i < k; i++) {
                ListNode* nextNode = curr->next;
                curr->next = prev;
                prev = curr;
                curr = nextNode;
            }

            ListNode* newGroupEnd = prevGroupEnd->next;
            prevGroupEnd->next = prev;
            newGroupEnd->next = curr;

            prevGroupEnd = newGroupEnd;
        }

        return dummy.next;
    }
};