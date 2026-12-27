/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* dummy = new Node(-1);
    Node* prev = dummy;

    void make(Node* store) {
        if (store == NULL) {
            return;
        }
        Node* temp = new Node(store->val);
        temp->child = NULL;
        prev->next = temp;
        temp->prev = prev;
        prev = temp;
        make(store->child);
        make(store->next);
    }

    Node* flatten(Node* head) {
        if (head == NULL) {
            return NULL;
        }
        make(head);
        dummy->next->prev = NULL;
        return dummy->next;
    }
};
