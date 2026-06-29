/*
class Node {
  public:
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    Node *insertPos(Node *head, int pos, int val) {
        if(pos==1){
            Node* newNode =new Node(val);
            Node* temp=head;
            newNode->next=temp;
            head=newNode;
            return head;
        }
        int count=1;
        Node* temp=head;
        while(temp!=nullptr && count<pos-1){
            temp=temp->next;
            count++;
            
        }
        Node* newNode=new Node(val);
        
        if( temp!=NULL){
            newNode->next=temp->next;
            temp->next=newNode;
        }
        return head;
    }
};