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
    bool isPalindrome(ListNode* head) {
        ListNode* p= head;
        vector<int> res;
        int count=0;
        while(p != NULL){
            res.push_back(p->val);
            p=p->next;
            count++;
        }
        int j=res.size()-1;
        for(int i=0;i<res.size()/2;i++){
            if(res[i]!=res[j])
                return false;
            j--;
        }
        return true;
    }
};