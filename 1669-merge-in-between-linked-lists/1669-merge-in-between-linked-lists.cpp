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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* start = list2;
        ListNode* end = list2;

        if (!list1)
            return list2;
        else if (!list2)
            return list1;

        while (end->next) {
            end = end->next;
        }
        ListNode* first = list1;
        ListNode* second = list1;
        ListNode* prev1 = NULL;
        ListNode* prev2 = NULL;

        // a ke node tak
        while (a--) {
            prev1 = first;
            first = first->next;
        }
        // b node tak
        while (b--) {
            prev2 = second;
            second = second->next;
        }

       if (second->next){
        ListNode* curr=second->next;
            end->next = curr;
       }

       second->next = NULL;
       ListNode* curr=second->next;
        prev1->next = NULL;
        prev1->next = list2;

        return list1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna