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
        ListNode* curr=head;

        while(n-- && curr!=nullptr) {
            curr=curr->next;
        }

        ListNode* curr2=head, *prev=nullptr;
        while(curr!=nullptr) {
            curr=curr->next;
            prev=curr2;
            curr2=curr2->next;
        }

        if(curr2==head)
            return head->next;

        prev->next=curr2->next;
        return head;
    }
};
