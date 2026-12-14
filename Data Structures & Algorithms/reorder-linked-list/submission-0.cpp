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
    void reorderList(ListNode* head) {
        ListNode* slow=head, *fast=head;

        while(fast->next && fast->next->next) {
            slow=slow->next;
            fast=fast->next->next;
        }

        ListNode* head2=slow->next;
        slow->next=nullptr;
        ListNode* prev=nullptr, *curr= head2;

        while(curr) {
            ListNode* nxt=curr->next;
            curr->next=prev;
            prev=curr;
            curr=nxt;
        }
        head2=prev;

        ListNode* curr1=head, *curr2=head2;
        while(curr1 && curr2) {
            ListNode* nxt1=curr1->next;
            ListNode* nxt2=curr2->next;
            curr1->next=curr2;
            curr2->next=nxt1;
            curr1=nxt1;
            curr2=nxt2;
        }
    }
};
