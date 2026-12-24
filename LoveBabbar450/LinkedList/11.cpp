/* Structure of a Linked list Node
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
    Node* findIntersection(Node* head1, Node* head2) {
        // code here
        Node* temp1 = head1;
        Node* temp2 = head2;
        Node* headAns = NULL;
        Node* curr = NULL;
        while(temp1 != NULL && temp2 != NULL){
            if(temp1->data == temp2->data){
                //create new node fill data
                Node* newNode = new Node(temp1->data);
                
                    
                if(headAns == NULL){
                    headAns = newNode;
                    curr = newNode;
                   
                }else{
                    curr->next = newNode;
                    curr = newNode;
                    
                }
                temp1 = temp1->next;
                temp2 = temp2->next;
                
                
            }
            else if(temp1->data > temp2->data){
                temp2 = temp2->next;
            }else{
                temp1 = temp1->next;
            }
        }
        return headAns;
    }
};