/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */


struct ListNode* reverseKGroup(struct ListNode* head, int k) {

    struct ListNode dummy;
    dummy.next = head;

    struct ListNode *before = &dummy;
    struct ListNode *temp = head;

    int count = 0;

    // Step 1: Count total nodes
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    // Step 2: Reverse every complete group
    while (count >= k) {

        struct ListNode *curr = before->next;
        struct ListNode *tail = curr;
        struct ListNode *prev = NULL;
        struct ListNode *next;

        // Reverse k nodes
        for (int i = 0; i < k; i++) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        // Reconnect the group
        before->next = prev;
        tail->next = curr;

        // Prepare for next group
        before = tail;
        count = count - k;
    }

    return dummy.next;
}