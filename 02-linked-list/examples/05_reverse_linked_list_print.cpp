#include <bits/stdc++.h>

class Node {
public:
    int val;
    Node* next;  // O(1)

    Node(int val) {
        this->val = val;    // O(1)
        this->next = NULL;  // O(1)
    }
};

void insert_at_tail(Node*& head, Node*& tail, int value) {  // Overall: O(1)
    Node* new_node = new Node(value);                       // O(1)
    if (head == NULL) {
        head = new_node;  // O(1)
        tail = new_node;  // O(1)
        return;
    }

    tail->next = new_node;  // O(1)
    tail = new_node;        // O(1)
}

void print_linked_list(Node* head)  // Overall: O(N)
{
    while (head != NULL)  // O(N)
    {
        std::cout << head->val << std::endl;  // display all data | O(1)
        head = head->next;                    // going to in front of | O(1)
    }
}

void reversed_linked_list(Node* temp) {
    if (temp == NULL) {  // O(1)
        return;
    }

    reversed_linked_list(temp->next);  // O(1)
    std::cout << temp->val << " ";     // O(1)
}

int main() {
    Node* head = NULL;  // O(1)
    Node* tail = NULL;  // O(1)

    int value;
    while (std::cin >> value && value != -1) {  // O(N) - Keep reading until -1
        insert_at_tail(head, tail, value);      // O(1) - Insert inside the loop
    }

    reversed_linked_list(head);  // Reverse after all inputs are inserted | O(1)

    return 0;  // O(1)
}
