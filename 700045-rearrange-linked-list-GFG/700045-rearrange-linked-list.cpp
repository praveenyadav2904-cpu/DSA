/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    void rearrangeEvenOdd(Node *head) {
      // code here
      // Agar Ek hi Node ho

      Node *curr = head;
      Node *evenhead = new Node(0);
      Node *oddhead = new Node(0);
      Node *oddtail = oddhead;
      Node *eventail = evenhead;
      int pos=1;

      while (curr) {
        if (pos % 2 != 0) {
          oddtail->next = curr;
          oddtail = oddtail->next;
          curr = curr->next;
          oddtail->next = NULL;
        } else {
          eventail->next = curr;
          eventail = eventail->next;
          curr = curr->next;
          eventail->next = NULL;
        }
        pos++;
      }
      // Deleting first Node of Even LL i.e. 0
      Node *del = evenhead;
      evenhead = evenhead->next;
      delete del;

      // Deleting first Node of odd LL i.e. 0
      Node *dell = oddhead;
      oddhead = oddhead->next;
      delete dell;

      // Merging the lists--

      oddtail->next = evenhead;

     
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna