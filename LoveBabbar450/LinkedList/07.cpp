/* Structure of linked list Node
class Node {
public:
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};*/
class Solution {
  public:
    Node* removeDuplicates(Node* head) {
        // code here
        Node* temp = head;
        Node* prev = NULL;
        unordered_map<int, bool>visited;
        
        while(temp != NULL){
            if(visited[temp->data]){
                auto curr  = temp;
                prev->next = temp->next;
                
                temp = temp->next;
                curr->next = NULL;
                delete curr;
                
            }else{
                visited[temp->data] = true;
                prev = temp;
                temp = temp->next;
                
            }
        }
        return head;
        
    }
};