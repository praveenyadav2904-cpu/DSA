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
    ListNode* rotateRight(ListNode* head, int k) {

        ListNode* temp1 = head;
        ListNode* temp2 = NULL;
        ListNode* prev = NULL;
        int size = 0;

        if (head == NULL)
            return head;

        else {
            while (temp1) {
                size++;
                temp1 = temp1->next;
            }
            temp1 = head;
            k = k % size;
            if (k % size == 0)
                return head;

         
            for (int i = 0; i < size - k; i++) {
                prev = temp1;
                temp1 = temp1->next;
            }
            temp2 = temp1;
            while (temp2->next != NULL) {
                temp2 = temp2->next;
            }
            temp2->next = head;

            prev->next = NULL;
            head = temp1;

            return head;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna