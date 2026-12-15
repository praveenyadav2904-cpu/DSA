/* Linked List Node Structure
class Node {
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    Node *rotate(Node *head, int k) {
      // code here
      int count = 0;
      Node *temp = head;

      if (head == NULL || head->next == NULL)
        return head;

      while (temp) {
        count++;
        temp = temp->next;
      }
      if (k == 0)
        return head;
      k = k % count;
      //count -= k;
        if (k == 0)
        return head;

      Node *curr = head, *prev = NULL;

      while (k--) {
        prev = curr;
        curr = curr->next;
      }
      Node *tail = curr;
      while (tail->next != NULL) {
        tail = tail->next;
      }
      prev->next = NULL;
      tail->next = head;
      head = curr;

      return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna