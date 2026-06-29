class Solution {
private:
   /* int calculateLength(ListNode* head) {
        int count = 0;
        ListNode* temp = head;
        while (temp != nullptr) {
            count++;
            temp = temp->next;
        }
        return count; 
    }

    ListNode* getKthFromStart(ListNode* head, int pos) {
        int count = 0;
        ListNode* temp = head;
        while (temp != nullptr) {
            if (count == pos) {
                return temp; // 
            }
            count++;
            temp = temp->next; 
        }
        return nullptr;
    }*/

public:
    ListNode* middleNode(ListNode* head) {
        /*int length = calculateLength(head);
        int pos = length / 2; 
        return getKthFromStart(head, pos);*/
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }
};
