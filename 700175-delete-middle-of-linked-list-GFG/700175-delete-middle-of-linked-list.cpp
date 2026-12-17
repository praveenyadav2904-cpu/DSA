/* Node Structure
struct Node {
    int data;
    struct Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    Node *deleteMid(Node *head) {
      // code here
      if (head == NULL)
        return head;
      else if (head->next == NULL) {
        delete head;
        head=NULL;
        return head;
      }

      int size = 0;
      Node *temp = head;
      while (temp) {
          size++;
        temp = temp->next;
      }
     
      size /= 2;
      temp = head;
      Node *prev = NULL;
      while (size--) {
        prev = temp;
        temp = temp->next;
      }
      prev->next = temp->next;
      delete temp;
      return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna