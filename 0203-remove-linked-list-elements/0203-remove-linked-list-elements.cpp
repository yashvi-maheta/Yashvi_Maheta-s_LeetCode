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
    ListNode* removeElements(ListNode* head, int val) {
        if(head==NULL)
            return head;
        ListNode dummy(0);
        dummy.next=head;
        ListNode* prev=&dummy;
        ListNode* curr=head;
        ListNode* next=head->next;
        while(curr!=NULL){
            if(curr->val==val)
                prev->next=next;
            else
                prev=curr;
            curr=next;
            if(next!=NULL)
                next=curr->next;
        }
        return dummy.next;
    }
};