class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        auto cmp = [](ListNode* a, ListNode* b) {
            return a->val > b->val; // Min-heap comparator
        };
        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq(cmp);

        for (ListNode* node : lists) {
            if (node != nullptr) {
                pq.push(node);
            }
        }

        if (pq.empty()) {
            return nullptr;
        }

        ListNode* head = pq.top();
        pq.pop();

        if (head->next != nullptr) {
            pq.push(head->next);
        }

        ListNode* tail = head;

        while (!pq.empty()) {
            ListNode* curr = pq.top();
            pq.pop();

            tail->next = curr;
            tail = tail->next;

            if (curr->next != nullptr) {
                pq.push(curr->next);
            }
        }

        return head;
    }
};