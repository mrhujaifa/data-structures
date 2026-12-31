
#include <bits/stdc++.h>

// Node Creation
class Node {
public:
    int value;
    Node* next;

    Node(int value) {
        this->value = value;  // O(1)
        this->next = NULL;    // O(1)
    }
};

// Insert at Tail
void insert_at_tail(Node*& head, Node*& tail, int value) {
    Node* newNode = new Node(value);  // O(1)

    if (head == NULL) {  // O(1)
        head = newNode;  // O(1)
        tail = newNode;  // O(1)
        return;
    }

    tail->next = newNode;  // O(1)
    tail = newNode;        // O(1)
}

// Delete Any Position
void delete_any_position(Node*& head, int idx) {
    Node* temp = head;  // O(1)

    for (int i = 1; i < idx; i++) {  // O(N)
        temp = temp->next;           // O(1)
    }

    Node* deleteNode = temp->next;  // O(1)

    temp->next = temp->next->next;  // O(1)

    delete deleteNode;  // O(1)
}
// Overall: O(N)

// Print Linked List
void print_linked_list(Node* head) {            // Overall: O(N)
    while (head != NULL) {                      // O(N)
        std::cout << head->value << std::endl;  // O(1)
        head = head->next;                      // O(1)
    }
}

int main() {
    Node* head = NULL;  // O(1)
    Node* tail = NULL;  // O(1)

    int value;

    while (std::cin >> value && value != -1) {  // O(N)
        insert_at_tail(head, tail, value);      // O(1)
    }

    delete_any_position(head, 2);  // O(N)

    print_linked_list(head);  // O(N)

    return 0;  // O(1)
}

// Overall Time Complexity: O(N)
