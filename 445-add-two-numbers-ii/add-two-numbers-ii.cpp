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
    ListNode*reverselist(ListNode*head){
        ListNode*curr=head;
        ListNode*prev=NULL;
        ListNode*next=NULL;
        while(curr!=NULL){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode*list1=reverselist(l1);
        ListNode*list2=reverselist(l2);
        ListNode dummy(0);
        ListNode*tail=&dummy;
        int carry=0;
        while(list1!=NULL||list2!=NULL||carry!=0){
            int sum=carry;
            if(list1!=NULL){
                sum+=list1->val;
                list1=list1->next;
            }
            if(list2!=NULL){
                sum+=list2->val;
                list2=list2->next;
            }
            carry=sum/10;
            int digit=sum%10;
            ListNode*newnode=new ListNode(digit);
            tail->next=newnode;
            tail=tail->next;
        }
        ListNode*ans=reverselist(dummy.next);
        return ans;
    }
};