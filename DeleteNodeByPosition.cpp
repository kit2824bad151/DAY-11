/* Node Structure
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
    Node *deleteAtPosition(Node *head, int pos) {
        // code here
        if(head==nullptr){
            return NULL;
        }
        if(pos==1){
            Node* temp=head;
            head=head->next;
            delete temp;
            return head;
        }
        Node* temp=head;
        int count=1;
        while(temp!=nullptr && count< pos-1){
            temp=temp->next;
            count++;
            
        }
        if(temp!=nullptr && temp->next!=nullptr){
            Node* NodeToDelete=temp->next;
            temp->next=NodeToDelete->next;
            delete NodeToDelete;
        }
        return head;
    }
};