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
        if(!head) return NULL;

        Node* temp = head;

        // Step 1: Insert copied nodes
        while(temp) {
            Node* copy = new Node(temp->val);
            copy->next = temp->next;
            temp->next = copy;
            temp = copy->next;
        }

        // Step 2: Connect random pointers
        temp = head;

        while(temp) {
            if(temp->random)
                temp->next->random = temp->random->next;

            temp = temp->next->next;
        }

        // Step 3: Separate both lists
        temp = head;
        Node* dummy = new Node(0);
        Node* curr = dummy;

        while(temp) {
            curr->next = temp->next;
            curr = curr->next;

            temp->next = curr->next;
            temp = temp->next;
        }

        return dummy->next;
    }
};