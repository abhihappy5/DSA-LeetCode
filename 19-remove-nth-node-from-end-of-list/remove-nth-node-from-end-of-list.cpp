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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(!head->next) return nullptr;
        ListNode* h = head;
        int tot = 0;
        while(h){
            tot++;
            h = h->next;
        }
        if(n == tot) return head->next;
        int i = tot - n - 1;
        h = head;
        while(i--) h = h->next;
        h->next = h->next->next;

        return head;
    }
};