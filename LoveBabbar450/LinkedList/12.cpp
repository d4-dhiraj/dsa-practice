/* Structure of Linked List Node
class Node {
public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};*/

class Solution {
  public:
    Node* intersectPoint(Node* head1, Node* head2) {
        //  code here
        Node* temp1 = head1;
        Node* temp2 = head2;
        unordered_map<Node*, bool>visited;
        while(temp1 != NULL){
            visited[temp1] = true;
            temp1 = temp1->next;
        }
        while(temp2 != NULL){
            if(visited[temp2]){
                return temp2;
            }else{
                temp2 = temp2->next;
            }
        }
        return temp2;
    }
};