/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy(0);
        dummy.next=head;
        ListNode*groupprev=&dummy;
        while(true){
            ListNode*kth=groupprev;
            for(int i=0;i<k;i++){
                kth=kth->next;
                if(kth==NULL){
                    return dummy.next;
                }
            }
            ListNode*groupNext=kth->next;
            ListNode*prev=groupNext;
            ListNode*curr=groupprev->next;
            while(curr!=groupNext){
                ListNode*next=curr->next;
                curr->next=prev;
                prev=curr;
                curr=next;
            }
            ListNode*temp=groupprev->next;
            groupprev->next=kth;
            groupprev=temp;
        }
        return dummy.next;
    }
};