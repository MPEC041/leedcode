class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {

        if(head == NULL || head->next == NULL)
            return head;

        // Find length and last node
        int len = 1;
        ListNode* tail = head;

        while(tail->next != NULL) {
            tail = tail->next;
            len++;
        }

        // Effective rotations
        k = k % len;

        if(k == 0)
            return head;

        // Make circular
        tail->next = head;

        // Find new tail
        int steps = len - k;
        ListNode* newTail = head;

        for(int i = 1; i < steps; i++) {
            newTail = newTail->next;
        }

        // Break circle
        ListNode* newHead = newTail->next;
        newTail->next = NULL;

        return newHead;
    }
};