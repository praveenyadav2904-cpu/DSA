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
    // Merge two sorted linked lists
    ListNode* merge(ListNode* head1, ListNode* head2){
        ListNode* root = new ListNode(0);
        ListNode* tail = root;

        while (head1 && head2){
            // compare node values, not pointers
            if (head1->val <= head2->val){
                tail->next = head1;
                head1 = head1->next;
            } else {
                tail->next = head2;
                head2 = head2->next;
            }
            tail = tail->next;
            tail->next = nullptr; // detach merged node
        }
        // attach remaining part
        if (head1) tail->next = head1;
        else if (head2) tail->next = head2;

        ListNode* merged = root->next;
        delete root; // free dummy node
        return merged;
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        // Handle empty input
        if (lists.empty()) return nullptr;

        // Initialize with first non-null list
        ListNode* head = nullptr;
        int i = 0;
        while (i < lists.size() && !lists[i]) ++i;
        if (i == lists.size()) return nullptr; // all lists are empty
        head = lists[i];

        // Merge subsequent lists
        for (++i; i < lists.size(); ++i){
            if (lists[i]) // skip null lists
                head = merge(head, lists[i]);
        }
        return head;
    }
};
// The above implementation correctly merges k sorted linked lists.
// Time Complexity: O(k * N) where N is the total number of nodes across all lists
// (each node is processed once per merge operation). Given total N ≤ 10^4, this is acceptable.
// Space Complexity: O(1) auxiliary space (excluding the output list), as merging is done in-place.

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna