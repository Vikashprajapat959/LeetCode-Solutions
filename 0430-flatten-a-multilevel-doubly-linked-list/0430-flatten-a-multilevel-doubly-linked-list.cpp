class Solution {
public:
    Node* flatten(Node* head) {
        if (!head) return head;

        Node* curr = head;
        while (curr) {
            if (!curr->child) {
                curr = curr->next;
                continue;
            }

            Node* child = curr->child;
            Node* temp = child;
            while (temp->next) {
                temp = temp->next;
            }
            Node* childTail = temp;
            if (curr->next) {
                curr->next->prev = childTail;
                childTail->next = curr->next;
            }

            curr->next = child;
            child->prev = curr;
            curr->child = nullptr;
            curr = curr->next;
        }

        return head;
    }
};
