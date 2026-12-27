#include <bits/stdc++.h>

class Node {
public:
    int val;
    Node* next;

    Node(int val) {
        this->val = val;
        this->next = NULL;
    }
};

void insert_at_any_pos(Node*& head, int idx, int val) {
    Node* newNode = new Node(val);  // new node create

    Node* temp = head;

    for (int i = 1; i < idx; i++) {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

void print_list(Node* head) {
    while (head != NULL) {
        std::cout << head->val << std::endl;

        head = head->next;
    }
}
int main() {
    Node* head = new Node(2000);
    Node* a = new Node(2300);
    Node* b = new Node(2300);
    Node* c = new Node(4300);

    head->next = a;
    a->next = b;
    b->next = c;

    insert_at_any_pos(head, 2, 3000);
    print_list(head);
}
