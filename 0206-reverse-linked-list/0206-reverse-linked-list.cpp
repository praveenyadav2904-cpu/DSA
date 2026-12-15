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
   ListNode * reverse(ListNode *curr, ListNode * prev){
    if(curr==NULL){
        return prev;
    }
    ListNode * fut=curr->next;
    curr->next=prev;
    
    return reverse(fut,curr);
   }
    ListNode* reverseList(ListNode* head) {
        ListNode *curr=head;
       ListNode *prev=NULL;

        head=reverse(curr,prev);
        return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna