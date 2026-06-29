
class Solution {
    int calculatelength(Node* head){
        int count=0;
        Node* temp=head;
        while(temp!=nullptr){
            count++;
            temp=temp->next;
        }
        return count;
        
    }
    int getKthFromStart(Node* head,int pos){
        int count=1;
        Node* temp=head;
        while(temp!=nullptr){
            if(count==pos){
                cout<<temp-> data;
                temp=temp->next;
            }
            
        }
        return -1;
    }
  public:
  
    int getKthFromLast(Node* head, int k) {
        int length=calculatelength(head);
        int pos=length-k+1;
        int output=getKthFromStart(head,pos);
        return output;
        
        
       
        
    }
};