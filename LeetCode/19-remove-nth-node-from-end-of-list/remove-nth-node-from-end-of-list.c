/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode* temp = head;
    int count = 0;

    // Count total nodes
    while(temp != NULL) {
        count++;
        temp = temp->next;
    }

    // If first node needs to be deleted
    if(count == n) {
        temp = head;
        head = head->next;
        free(temp);
        return head;
    }

    temp = head;

    // Reach the node before the target node
    for(int i = 1; i < count - n; i++) {
        temp = temp->next;
    }

    // Delete the target node
    struct ListNode* del = temp->next;
    temp->next = del->next;
    free(del);

    return head;
}
