/* Structure of Linked List Node
class Node {
 public:
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};*/

class Solution {
  public:
    int lengthOfLoop(Node *head) {
      // code here
      // Detect the loop
      Node *slow = head;
      Node *fast = head;

      while (fast!=NULL && fast->next!=NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)

          break;
      }

      if (fast == NULL || fast->next == NULL)
        return 0;

      slow = fast->next;
      int len = 1;
      while (slow != fast) {
        len++;
        slow = slow->next;
      }
      return len;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna