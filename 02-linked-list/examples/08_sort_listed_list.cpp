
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

void sort_to_acc(Node* head) {  // ovarall: O(N*N)
    for (Node* i = head; i->next != NULL; i = i->next) {
        for (Node* j = i->next; j != NULL; j = j->next) {
            if (i->value > j->value) {
                std::swap(i->value, j->value);
            }
        }
    }
}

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

    sort_to_acc(head);
    print_linked_list(head);  // O(N)

    return 0;  // O(1)
}

// Overall Time Complexity: O(N*N)
