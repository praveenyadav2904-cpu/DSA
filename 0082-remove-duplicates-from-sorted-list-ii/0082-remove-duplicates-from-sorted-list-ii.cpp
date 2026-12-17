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
    ListNode* deleteDuplicates(ListNode* head) {
        if (!head || !head->next)
            return head;

        ListNode* curr = head;
        ListNode* dummy = new ListNode(0);
        ListNode* now = dummy;

        while (curr) {
            if (curr->next && curr->val == curr->next->val) {
                int dup = curr->val;
                while (curr && curr->val == dup)
                    curr = curr->next;
            } else {

                now->next = curr;
                curr = curr->next;
                now = now->next;
                now->next = NULL;
            }
        }
        ListNode* temp = dummy;
        dummy = dummy->next;
        delete temp;

        return dummy;
        ;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna