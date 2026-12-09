#include <iostream>

struct Node {
    int data;
    Node* link;
};
Node* head = nullptr;

struct Node* insertNode(int data, int pos);
struct Node* reverseLink(Node* head);
void printList(Node* head);


int main() {
    insertNode(0, 0);
    insertNode(1, 1);
    insertNode(2, 2);
    insertNode(3, 3);
    insertNode(4, 4);
    printList(head);

    head = reverseLink(head);
    printList(head);

    return 0;
}


struct Node* insertNode(int data, int pos) {
    Node* temp = new Node();
    temp->data = data;
    temp->link = NULL;

    if (pos == 0) {
        temp->link = head;
        head = temp;
        return head;
    }

    Node* temp2 = head;
    for (int i = 0; i < pos-1; i++) {
        temp2 = temp2->link;
    }
    temp->link = temp2->link;
    temp2->link = temp;

    return head;
}

struct Node* reverseLink(Node* head) {
    Node* prev = nullptr;
    Node* curr = head;
    Node* next;

    while (curr != nullptr) {
        next = curr->link;
        curr->link = prev;
        prev = curr;
        curr = next;
    }
    head = prev;

    return head;
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        std::cout << temp->data << " ";
        temp = temp->link;
    }
    std::cout << "\n";
}


