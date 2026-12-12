class Solution {
public:
    Node* flatten(Node* head) {
        if(head == NULL) return head;
        flattenTail(head);
        return head;
    }

    Node* flattenTail(Node* head) {
        Node* curr = head;
        Node* tail = head;

        while(curr != NULL) {
            Node* nextNode = curr->next;

            if(curr->child != NULL) {
                Node* childHead = curr->child;
                Node* childTail = flattenTail(childHead);

                curr->next = childHead;
                childHead->prev = curr;
                curr->child = NULL;

                if(nextNode != NULL) {
                    childTail->next = nextNode;
                    nextNode->prev = childTail;
                }

                tail = childTail;
            }
            else {
                tail = curr;
            }

            curr = curr->next;
        }

        return tail;
    }
};