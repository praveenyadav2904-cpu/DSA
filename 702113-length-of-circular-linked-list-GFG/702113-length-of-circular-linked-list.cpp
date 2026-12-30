/* Linked List Node Structure
class Node {
    public:
        int data;
        Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    int getLength(Node *head) {
        // code here
        Node *temp2=head;
        int count=1;
         if(!head)
         return 0;
         else if(head->next==NULL){
             return 1;
         }
         temp2=head->next;
        while(temp2!=head){
            temp2=temp2->next;
            count++;
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna