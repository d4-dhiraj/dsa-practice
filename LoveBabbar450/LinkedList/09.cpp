/* Structure of linked list Node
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
    Node* rev(Node* &head){
        Node*prev = NULL;
        Node* curr = head;
        while(curr != NULL){
            Node*next = curr->next;
            curr -> next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
        return head;
    }
    Node* addOne(Node* head) {
        // code here
        head = rev(head);
        Node* temp = head;
        int carry = 1;
        //logic
        while(temp != NULL && carry){
            int sum = temp->data + carry;
            carry = sum / 10;
            temp->data = sum % 10;
            if(temp->next == NULL && carry){
                Node * temp3 = new Node(carry);
                temp3->next = NULL;
                temp->next = temp3;
                carry = 0;
            }
            temp = temp->next;
        }
        
        
        
        head = rev(head);
        return head;
    }
};