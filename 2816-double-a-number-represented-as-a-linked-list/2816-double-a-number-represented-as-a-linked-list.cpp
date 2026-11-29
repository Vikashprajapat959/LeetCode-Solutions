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
    void reverseVector(vector<int>& digits) {
        int left = 0;
        int right = digits.size() - 1;

        while (left < right) {
            swap(digits[left], digits[right]);
            left++;
            right--;
        }
    }

    ListNode* doubleIt(ListNode* head) {
        vector<int> digits;
        ListNode* curr = head;

        while (curr != nullptr) {
            digits.push_back(curr->val);
            curr = curr->next;
        }

        reverseVector(digits);

        int carry = 0;

        for (int i = 0; i < digits.size(); i++) {
            int value = digits[i] * 2 + carry;

            digits[i] = value % 10;
            carry = value / 10;
        }

        if (carry > 0) {
            digits.push_back(carry);
        }

        reverseVector(digits);

        ListNode* dummy = new ListNode(0);
        curr = dummy;

        for (int digit : digits) {
            curr->next = new ListNode(digit);
            curr = curr->next;
        }

        return dummy->next;
    }
};