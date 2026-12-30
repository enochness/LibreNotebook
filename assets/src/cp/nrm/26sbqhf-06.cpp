#include <iostream>

struct Node {
    int data;
    Node* prev;
    Node* next;
};
Node* head = nullptr;

void insertHead(int x);
void printList(Node* head);
void reversePrintList(Node* head);

int main() {
    int x;

    while (true) {
        std::cout << "Enter head (-1 to exit): ";
        std::cin >> x;
        if (x == -1) {
            break;
        }
        insertHead(x);

        std::cout << "List: ";
        printList(head);
        std::cout << "Reverse List: ";
        reversePrintList(head);
        std::cout << "\n";
    }

    return 0;
}


void insertHead(int x) {
    Node* temp = new Node;
    temp->data = x;
    temp->prev = nullptr;
    temp->next = nullptr;

    if (head == nullptr) {
        head = temp;
        return;
    }

    temp->prev = nullptr;
    temp->next = head;
    head->prev = temp;
    head = temp;
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        std::cout << temp->data << " ";
        temp = temp->next;
    }
    std::cout << "\n";
}

void reversePrintList(Node* head) {
    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    while (temp != nullptr) {
        std::cout << temp->data << " ";
        temp = temp->prev;
    }
    std::cout << "\n";
}


