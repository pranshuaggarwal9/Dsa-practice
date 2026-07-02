#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

Node* mergeLists(Node* first, Node* second) {
    Node dummy(0);
    Node* tail = &dummy;

    while (first != nullptr && second != nullptr) {
        if (first->data <= second->data) {
            tail->next = first;
            first = first->next;
        } else {
            tail->next = second;
            second = second->next;
        }

        tail = tail->next;
    }

    if (first != nullptr) {
        tail->next = first;
    } else {
        tail->next = second;
    }

    return dummy.next;
}

void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
}

int main() {
    int n1, n2;
    cin >> n1 >> n2;

    Node* head1 = nullptr;
    Node* tail1 = nullptr;

    for (int i = 0; i < n1; i++) {
        int value;
        cin >> value;

        Node* node = new Node(value);

        if (head1 == nullptr) {
            head1 = node;
            tail1 = node;
        } else {
            tail1->next = node;
            tail1 = node;
        }
    }

    Node* head2 = nullptr;
    Node* tail2 = nullptr;

    for (int i = 0; i < n2; i++) {
        int value;
        cin >> value;

        Node* node = new Node(value);

        if (head2 == nullptr) {
            head2 = node;
            tail2 = node;
        } else {
            tail2->next = node;
            tail2 = node;
        }
    }

    Node* result = mergeLists(head1, head2);
    printList(result);

    return 0;
}