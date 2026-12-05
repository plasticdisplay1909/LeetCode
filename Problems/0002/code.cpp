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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        // Dummy node to simplify result list construction
        ListNode* dummy = new ListNode(-1);

        // Pointer to build the resulting linked list
        ListNode* curr = dummy;

        // Carry from the previous addition
        int carry = 0;

        // Continue until both lists and carry are exhausted
        while (l1 || l2 || carry) {

            int sum = carry;

            // Add digit from first list if available
            if (l1) {
                sum += l1->val;
                l1 = l1->next;
            }

            // Add digit from second list if available
            if (l2) {
                sum += l2->val;
                l2 = l2->next;
            }

            // Calculate current digit and carry
            carry = sum / 10;
            int digit = sum % 10;

            // Create a new node for the current digit
            curr->next = new ListNode(digit);
            curr = curr->next;
        }

        // Return the actual head, skipping dummy node
        return dummy->next;
    }
};
