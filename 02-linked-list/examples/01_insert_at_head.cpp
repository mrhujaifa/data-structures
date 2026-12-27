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

void insert_at_head(Node* head, int val) {
    Node* newNode = new Node(val);  // 0x235

    newNode->next = head;
    head = newNode;
}

void print_list(Node* head) {
    while (head != nullptr) {
        std::cout << head->val << ' ';
        head = head->next;
    }
}

int main() {
    Node* head = new Node(20);
    Node* a = new Node(30);
    Node* b = new Node(40);

    head->next = a;
    a->next = b;

    insert_at_head(head, 200);
    print_list(head);

    return 0;
}
