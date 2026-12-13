/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
bool isPalindrome(struct ListNode* head) {

    struct ListNode *slow = head;
    struct ListNode *fast = head;

    // Step 1: Find middle
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Step 2: Reverse second half
    struct ListNode *prev = NULL;
    struct ListNode *curr = slow;
    struct ListNode *next;

    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    // Step 3: Compare both halves
    struct ListNode *first = head;
    struct ListNode *second = prev;

    while (second != NULL) {

        if (first->val != second->val)
            return false;

        first = first->next;
        second = second->next;
    }

    return true;
}