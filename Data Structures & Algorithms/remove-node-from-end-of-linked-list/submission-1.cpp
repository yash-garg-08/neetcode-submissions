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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int length = 1;
        ListNode* temp = head;
        while (temp->next) {
            temp = temp->next;
            length++;
        }

        if (n == length) {
            head = head->next;
            return head;
        }

        int rem_left = length - n;
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (rem_left) {
            prev = curr;
            curr = curr->next;
            rem_left--;
        }
        prev->next = curr->next;
        return head;
    }
};
