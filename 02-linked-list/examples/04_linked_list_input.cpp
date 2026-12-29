#include <bits/stdc++.h>

class Node {
public:
    int data;
    Node* next;
    Node(int data)  // O(1)
    {
        this->data = data;  // O(1)
        this->next = NULL;  // O(1)
    }
};

void insert_at_tail(Node*& head, Node*& tail, int data)  // Overall: O(1)
{
    Node* new_node = new Node(data);  // create new node | O(1)

    if (head == NULL)  // O(1)
    {
        head = new_node;  // if head is null head change to new node | O(1)
        tail = new_node;  // same case | O(1)
        return;           // O(1)
    }

    tail->next = new_node;  // O(1)
    tail = new_node;        // O(1)
}

void print_linked_list(Node* head)  // Overall: O(N)
{
    while (head != NULL)  // O(N)
    {
        std::cout << head->data << std::endl;  // display all data | O(1)
        head = head->next;                     // going to in front of | O(1)
    }
}

int main()  // Overall: O(N)
{
    Node* head = NULL;  // O(1)
    Node* tail = NULL;  // O(1)

    // input case
    int value;    // O(1)
    while (true)  // O(N)
    {
        std::cin >> value;  // input value | O(1)

        if (value == -1)  // loop conditionaly stop | O(1)
        {
            break;  // stop | O(1)
        }

        insert_at_tail(head, tail, value);  // insert at tail | O(1) (Total in loop: O(N))
    }

    print_linked_list(head);  // show display | O(N)
    return 0;                 // O(1)
}
