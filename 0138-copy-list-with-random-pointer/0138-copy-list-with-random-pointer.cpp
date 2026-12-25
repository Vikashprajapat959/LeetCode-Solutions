/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
     unordered_map<Node*, Node*> m;
        if(head==NULL){
            return head;
        }
        Node* newhead = new Node(head->val);
        Node* oldpointer = head->next;
        Node* newpointer = newhead;
        m[head] = newhead;
        while(oldpointer!=NULL){
            Node* copyNode = new Node(oldpointer->val);
            m[oldpointer] = copyNode;
            newpointer->next = copyNode;
            oldpointer= oldpointer->next;
            newpointer = newpointer->next;
        }
        oldpointer= head;
        newpointer= newhead;
        while(oldpointer!=NULL){
            newpointer->random = m[oldpointer->random];
             oldpointer= oldpointer->next;
            newpointer = newpointer->next;
        }
          return newhead;
        }
};