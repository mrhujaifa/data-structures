#include <bits/stdc++.h>

class Node {
public:
    int val;
    Node* next;

    Node(int val) {
        this->val = val;    // O(1)
        this->next = NULL;  // O(1)
    }
};

void insert_at_tail(Node*& head, Node*& tail, int value) {
    Node* new_node = new Node(value);  // O(1)

    if (head == NULL) {  // O(1)
        if (head == NULL) {
            head = new_node;
            tail = new_node;
            return;
        }

        return;
    }

    tail->next = new_node;  // O(1)
    tail = new_node;        // O(1)
}

void delete_at_head(Node*& head) {
    Node* delete_head = head;  // O(1)

    head = head->next;   // O(1)
    delete delete_head;  // O(1)
}

void print_linked_list(Node* head)  // Overall: O(N)
{
    while (head != NULL)  // O(N)
    {
        std::cout << head->val << std::endl;  // display all data | O(1)
        head = head->next;                    // going to in front of | O(1)
    }
}

int main() {
    Node* head = NULL;  // O(1)
    Node* tail = NULL;  // O(1)

    int value;                                  // O(1)
    while (std::cin >> value && value != -1) {  // Overall: O(N)
        insert_at_tail(head, tail, value);
    }

    delete_at_head(head);  // O(1)

    print_linked_list(head);  // O(1)

    return 0;
}
