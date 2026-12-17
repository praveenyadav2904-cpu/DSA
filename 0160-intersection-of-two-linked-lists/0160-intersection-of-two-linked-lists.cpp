/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode *temp1=headA;
        ListNode *temp2=headB;
        unordered_map<ListNode*,int>m;

        while(temp1){
            m[temp1]++;
            temp1=temp1->next;
        }
         while(temp2){
            m[temp2]++;
            if(m[temp2]==2){
            return temp2;
            break;
            }
            temp2=temp2->next;
        }
       return 0;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna