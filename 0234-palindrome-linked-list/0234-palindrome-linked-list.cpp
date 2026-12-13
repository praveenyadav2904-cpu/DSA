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
        int count = 0;
        ListNode* temp = head;

        while (temp) {
            count++;
            temp = temp->next;
        }

        if (head == NULL || head->next == NULL)
            return true;

        count /= 2;
        ListNode *prev = NULL, *curr = head;

        while (count--) {
            prev = curr;
            curr = curr->next;
        }
        prev->next = NULL;

        // Reverse second LL
        ListNode *back = NULL, *fut = NULL;
        while (curr) {
            fut = curr->next;
            curr->next = back;
            back = curr;
            curr = fut;
        }
        prev=head;
        while(prev){
            if(prev->val!=back->val){
                return false;
            }
            else{

                prev=prev->next;
                back=back->next;
            }
        }
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna