/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head==nullptr)
            return nullptr;
            
        Node* curr=head;

        while(curr!=nullptr) {
            Node* copy = new Node(curr->val);
            copy->next = curr->next;
            curr->next = copy;

            curr=curr->next->next;
        }

        curr=head;
        while(curr!=nullptr) {
            if(curr->random) 
                curr->next->random=curr->random->next;
            else
                curr->next->random=nullptr;

            curr=curr->next->next;
        }

        Node* curr1=head;
        Node* newHead=head->next;
        Node* curr2=newHead;
        while(curr1!=nullptr) {
            curr1->next=curr1->next->next;
            if(curr2->next)
                curr2->next=curr2->next->next;

            curr1=curr1->next;
            curr2=curr2->next;
        }
        return newHead;
    }
};
