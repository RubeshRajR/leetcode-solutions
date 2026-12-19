class Solution {
public:

    ListNode* merge(ListNode* List1, ListNode* List2) {

        ListNode dummy(0);
        ListNode* tail = &dummy;

        while(List1 != NULL && List2 != NULL) {

            if(List1->val <= List2->val) {

                tail->next = List1;
                List1 = List1->next;

            }
            else {

                tail->next = List2;
                List2 = List2->next;

            }

            tail = tail->next;
        }

        while(List1 != NULL) {

            tail->next = List1;
            List1 = List1->next;
            tail = tail->next;

        }

        while(List2 != NULL) {

            tail->next = List2;
            List2 = List2->next;
            tail = tail->next;

        }

        return dummy.next;
    }

    ListNode* sortList(ListNode* head) {

        if(head == NULL || head->next == NULL) {
            return head;
        }

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = NULL;

        while(fast != NULL && fast->next != NULL) {

            prev = slow;
            slow = slow->next;
            fast = fast->next->next;

        }

        ListNode* secondhalf = slow;
        prev->next = NULL;

        ListNode* left = sortList(head);
        ListNode* right = sortList(secondhalf);

        return merge(left, right);
    }
};