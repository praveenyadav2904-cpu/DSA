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
    ListNode* oddEvenList(ListNode* head) {
        int size=0;
        ListNode* temp=head;
        while(temp){
            size++;
            temp=temp->next;
        }

        ListNode* curr=head;
        int count=1;
        ListNode* oddhead= new ListNode(0);
        ListNode* evenhead=new ListNode(0);
        ListNode* temp1=oddhead;
        ListNode* temp2=evenhead;

        while(size--){
            if(count%2!=0){
               temp1->next=curr;
               temp1=temp1->next;
               curr=curr->next;
               temp1->next=NULL;
               count++;
            }
            else{
                 temp2->next=curr;
               temp2=temp2->next;
               curr=curr->next;
               temp2->next=NULL;
               count++;
            }
        }
        oddhead=oddhead->next;
        evenhead=evenhead->next;
        temp1->next=evenhead;

        return oddhead;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna