/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    int getKthFromLast(Node *head, int k) {
      // code here
      Node *temp = head;
      int size = 0;

      while (temp) {
        size++;
        temp = temp->next;
      }
      if (k > size)
        return -1;
        
        size-=k;
        temp=head;
        while(size--){
            temp=temp->next;
        }
        return temp->data;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna