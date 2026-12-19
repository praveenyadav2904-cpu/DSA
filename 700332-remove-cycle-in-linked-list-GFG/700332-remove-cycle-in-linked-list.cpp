/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    void removeLoop(Node *head) {
      // code here
      Node *slow = head;
      Node *fast = head;

      while (fast != NULL && fast->next!= NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
          break;
      }
      if (fast == NULL || fast->next == NULL)
        return;

      slow = head;
      if (slow == fast) {
           while(fast->next !=slow){
               fast=fast->next;
           }
           fast->next=NULL;
      } 
      else {
          while(slow->next!=fast->next){
              slow=slow->next;
              fast=fast->next;
          }
          fast->next=NULL;
      }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna