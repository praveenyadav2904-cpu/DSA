/* Node is defined as
  class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    Node *segregate(Node *head) {
      // code here
      Node *curr = head;
      int zero = 0, one = 0, two = 0;

      while (curr) {
        if (curr->data == 0)
          zero++;
        else if (curr->data == 1)
          one++;
        else
          two++;
        curr = curr->next;
      }
      curr = head;
      while (zero--) {
        curr->data = 0;
        curr = curr->next;
      }
      while (one--) {
        curr->data = 1;
        curr = curr->next;
      }
      while (two--) {
        curr->data = 2;
        curr = curr->next;
      }
      return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna