class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == nullptr) return head;

        ListNode* fast = head;

        for(int i = 0; i < n; i++) {
            fast = fast->next;
        }

        if(fast == nullptr) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
            return head;
        }

        ListNode* slow = head;

        while(fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next;
        }

        ListNode* delnode = slow->next;
        slow->next = delnode->next;
        delete delnode;

        return head;
    }
};