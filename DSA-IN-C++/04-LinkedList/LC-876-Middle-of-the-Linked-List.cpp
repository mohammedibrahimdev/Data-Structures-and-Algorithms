// Problem: 876 - Middle of the Linked List
// Platform: LeetCode
// Difficulty: Easy
// Topic: Linked List
// Pattern: Fast & Slow Pointers (Tortoise and Hare)

// Approach:
// 1. Initialize slow and fast pointers at the head.
// 2. Move slow one step and fast two steps in each iteration.
// 3. When fast reaches the end, slow points to the middle node.
// 4. Return slow.

// Time Complexity: O(n)
// Space Complexity: O(1)

// Important:
// For an even-length linked list, this approach returns the second middle node.


class Solution {
public:
    ListNode* middleNode(ListNode* head) {

        ListNode* fast = head;
        ListNode* slow = head;

        while(fast != NULL && fast->next != NULL)
        {
            slow = slow->next;
            fast = fast->next->next;
        }    

        return slow;
    }
};