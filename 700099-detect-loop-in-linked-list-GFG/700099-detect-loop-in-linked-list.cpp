/* Linked List Node Structure
class Node {
   public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
} */

class Solution {
  public:
    bool detectLoop(Node *head) {
      // code here
      Node *slow = head;
      Node *fast = head;

      while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
          return 1;
      }
      return 0;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna