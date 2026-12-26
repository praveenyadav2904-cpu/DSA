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
ListNode* reverse(ListNode* curr, ListNode* prev) {
    if (curr == NULL)
        return prev;

    ListNode* fut = curr->next;
    curr->next = prev;

    return reverse(fut, curr);
}

class Solution {
public:
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        // Middle of LL
        ListNode* slowprev = slow;
        while (fast && fast->next) {
            slowprev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        // Divide into two halves
        fast = slow->next;

        slow->next = NULL;
        slowprev = head;

        // Reverse second LL
        fast = reverse(fast, NULL);

        ListNode* curr = head;
        ListNode* currNext = curr;
        ListNode* fastNext = fast;
        // Merging the list
        while (curr && fast) {
            currNext = curr->next;
            fastNext = fast->next;
            curr->next = fast;
            if (curr->next != NULL)
                fast->next = currNext;
            curr = currNext;
            fast = fastNext;
        }
        return;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna