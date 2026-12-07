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
void rev(Node* &head){
    
    Node* temp = head;
    
    Node* prev = NULL;
    Node* curr = head;
    while(curr !=  NULL){
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    head = prev;
}
class Solution {
  public:
    Node* addTwoLists(Node* head1, Node* head2) {
        // code here
        rev(head1);
        rev(head2);
        Node* num1 = head1;
        Node* num2 = head2;
        int carry = 0;
        
        Node* res = NULL;
        Node* tail = NULL;
        while(num1 || num2 || carry){
            int sum = carry;
            
            if(num2){
                
                
                sum += num2->data;
                num2 = num2->next;
            }
            if(num1){
                
                sum += num1->data;
                num1 = num1->next; 
            }
            

            int digit = sum % 10;
            carry = sum / 10;
            Node* newNode = new Node(digit);
            if(res == NULL){
                //first Node
                res = newNode;
                tail = newNode;
            }
            else{
                tail->next = newNode;
                tail = newNode;
            }
        }
        
        rev(res);
        while(res && res->data == 0 && res->next != NULL){
            Node* temp = res;
            res = res->next;
            temp->next = NULL;
            delete temp;
        }
        return res;
    }
};