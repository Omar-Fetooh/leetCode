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
    ListNode* swapPairs(ListNode* head) {
        if(head==NULL || head->next==NULL) return head;
        ListNode* curr= head;
        ListNode* prev;
        ListNode* old;
        ListNode* temp;
        ListNode* newHead;
        while(curr&& curr->next){
            old=prev;
            prev=curr;
            curr=curr->next;
            temp=curr->next;
            prev->next=temp;
            curr->next=prev;
            if(prev==head) newHead= curr;
            if(curr!=newHead) old->next = curr;
            curr=temp;
        }
        return newHead;
    }
};