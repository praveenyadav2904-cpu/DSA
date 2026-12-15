/* Structure for Link list node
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
    Node *deleteK(Node *head, int K) {
      // code here
      if (K == 1)
        return NULL;

    //   else if (head == NULL)
    //     return -1;

      Node *curr = head, *prev = NULL;
      int count = 1;

      while (curr) {
        if (count == K) {
          prev->next = curr->next;
          delete curr;
          curr = prev->next;
          count = 1;
        } else {
          prev = curr;
          curr = curr->next;
          count++;
        }
      }
      return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna