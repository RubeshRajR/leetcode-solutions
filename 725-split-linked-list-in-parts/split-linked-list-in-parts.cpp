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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        vector<ListNode*>ans(k,NULL);
        int n=0;
        ListNode*temp=head;
        while(temp!=NULL){
            n++;
            temp=temp->next;
        }
        int basesize=n/k;
        int remainder=n%k;
        ListNode*curr=head;
        for(int i=0;i<k;i++){
            if(curr==NULL){
                break;
            }
            ans[i]=curr;
            int partsize=basesize;
            if(i<remainder){
                partsize++;
            }
            for(int j=1;j<partsize;j++){
                curr=curr->next;
            }
            ListNode*newpart=curr->next;
            curr->next=NULL;
            curr=newpart;
        }
        return ans;
    }
};