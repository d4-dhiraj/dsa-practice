/* The structure of linked list Node
struct Node
{
  int data;
  struct Node *next;

  Node(int x){
      data = x;
      next = nullptr;
  }
};
*/

class Solution {
  public:
    pair<Node *, Node *> splitList(struct Node *head) {
        // code here
        Node* fast = head;
        Node* slow = head;
        while(fast->next != head && fast->next->next != head){
            fast = fast->next;
            slow = slow->next;
            if(fast){
                fast = fast->next;
            }
        }
        Node* temp = slow->next;
        slow->next = head;
        Node* temp2 = temp;
        while(temp2->next != head){
            temp2 = temp2->next;
        }
        temp2->next = temp;
        
        return{head,temp};
    }
};