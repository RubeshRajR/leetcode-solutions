class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {

        ListNode dummy(0);
        dummy.next = head; 

        ListNode* prev = &dummy;
        ListNode* temp = head;

        while(temp != NULL) {

            if(temp->val == val) {
                prev->next = temp->next;
                delete temp;
                temp = prev->next;
            }
            else {
                prev = temp;
                temp = temp->next;
            }
        }

        return dummy.next;
    }
};