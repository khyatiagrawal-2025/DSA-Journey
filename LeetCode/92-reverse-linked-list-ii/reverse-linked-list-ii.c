/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */


struct ListNode* reverseBetween(struct ListNode* head, int left, int right) {

    if (head == NULL || left == right)
        return head;

    struct ListNode dummy;
    dummy.next = head;

    struct ListNode *before = &dummy;

    // Reach the node before left
    for (int i = 1; i < left; i++) {
        before = before->next;
    }

    struct ListNode *curr = before->next;
    struct ListNode *tail = curr;
    struct ListNode *prev = NULL;
    struct ListNode *next;

    // Reverse the required portion
    for (int i = left; i <= right; i++) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    // Reconnect the linked list
    before->next = prev;
    tail->next = curr;

    return dummy.next;
}

