#include <iostream>

struct Node {
    int data;
    Node* link;
};
Node* head = nullptr;

struct Node* insertNode(int data, int pos);
void reverseLink(Node* head);
void printList(Node* head);


int main() {
    insertNode(0, 0);
    insertNode(1, 1);
    insertNode(2, 2);
    insertNode(3, 3);
    insertNode(4, 4);
    printList(head);

    reverseLink(head);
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

void reverseLink(Node* temp) {
    if (temp->link == nullptr) {
        head = temp;
        return;
    }
    reverseLink(temp->link);
    temp->link->link = temp;
    temp->link = nullptr;
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        std::cout << temp->data << " ";
        temp = temp->link;
    }
    std::cout << "\n";
}


