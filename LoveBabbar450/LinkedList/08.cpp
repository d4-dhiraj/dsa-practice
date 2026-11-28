/*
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
    Node *moveToFront(Node *head) {
        // code here
        
        Node* temp = head;
        Node* curr;
        while(temp->next->next != NULL){
            temp = temp->next;
            curr = temp->next;
        }
        temp->next = NULL;
        curr->next = head;
        head = curr;
        
    }
};