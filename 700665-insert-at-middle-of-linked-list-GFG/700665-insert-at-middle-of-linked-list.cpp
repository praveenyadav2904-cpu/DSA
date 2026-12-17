/* Strucutre of a link list node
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
    Node *insertInMiddle(Node *head, int x) {
      // code Here
      if (head == NULL) {
        head = new Node(x);
        return head;
      } else if (head->next == NULL) {
        Node *temp = new Node(x);
        head->next = temp;
        return head;
      } else {
        Node *slow = head;
        Node *fast = head;

        while (fast->next != NULL && fast->next->next!=NULL) {
          slow = slow->next;
            fast = fast->next->next;
        }
        Node *curr = new Node(x);
        curr->next = slow->next;
        slow->next = curr;
      }
      return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna