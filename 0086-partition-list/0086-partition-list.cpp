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
    ListNode* partition(ListNode* head, int x) {
        ListNode* greatHead = NULL;
        ListNode* lessHead = NULL;
        ListNode* curr = head;
        ListNode* lastGreat = NULL;
        ListNode* lastLess = NULL;
        while (curr) {
            if (curr->val < x) {
                if (lessHead == NULL) {
                    lessHead = curr;
                }
                if (lastLess) {
                    lastLess->next = curr;
                }
                lastLess = curr;
            } else {
                if (greatHead == NULL) {
                    greatHead = curr;
                }
                if (lastGreat) {
                    lastGreat->next = curr;
                }
                lastGreat = curr;
            }
            
            curr = curr->next;
        }
        if(lessHead){
            lastLess->next = greatHead;
           if(lastGreat) lastGreat->next = NULL;
        }
        else{
            return greatHead;
        }
        return lessHead;
    }
};