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
    ListNode* rotateRight(ListNode* head, int k) {

        if(!head || !head->next )return head;

        ListNode* curr=head,*temp1,*prev=NULL;
        int count=0;

        while(curr)
            {
                count++;
                curr=curr->next;
            }

        k=k%count;
        if(k==0)return head;    
        count-=k;
        curr=head;

        while(count--)
            {
                prev=curr;
                curr=curr->next;
            }
            
        temp1=curr;
        while(temp1->next)
            temp1=temp1->next;

        temp1->next=head;
        prev->next=NULL;

        head=curr;
        return head;    

    }
};