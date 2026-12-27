#include <bits/stdc++.h>

class Node {
public:
    int val;
    Node* next;

    Node(int val) {
        this->val = val;
        this->next = next;
    }
};

void insert_at_tail(Node*& head, int val) {
    Node* new_node = new Node(val);
    if (head == nullptr) {
        head = new_node;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = new_node;
}

void print_list(Node* head) {
    while (head != nullptr) {
        std::cout << head->val << ' ';
        head = head->next;
    }
}

int main() {
    Node* head = new Node(100);

    Node* a = new Node(200);
    Node* b = new Node(400);

    head->next = a;
    a->next = b;

    insert_at_tail(head, 300);
    print_list(head);
    return 0;
}
