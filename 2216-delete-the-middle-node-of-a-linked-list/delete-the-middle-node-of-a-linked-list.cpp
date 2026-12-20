class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {

        // Edge case: 0 or 1 node
        if(head == NULL || head->next == NULL) {
            return NULL;
        }

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = NULL;

        while(fast != NULL && fast->next != NULL) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* second = slow;

        prev->next = slow->next;

        delete second;

        return head;
    }
};