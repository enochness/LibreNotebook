#include <iostream>

struct Node {
    int data;
    Node* link;
};

Node* head; // Global Declaration
void insertNode(int x) {
    Node* temp = new Node;
    temp->data = x;
    temp->link = head;
    head = temp;
}

void printList() {
    Node* temp = head;
    while (temp->link != nullptr) {
        std::cout << temp->data << " ";
        temp = temp->link;
    }
    std::cout << temp->data << "\n";
}

int main() {
    int x;
    std::cout << "Enter an integer (-1 to exit)\n";
    std::cin >> x;

    while (x != -1) {
        insertNode(x);
        std::cout << "Your List: ";
        printList();
        std::cout << "Enter an integer (-1 to exit)\n";
        std::cin >> x;
    }

    return 0;
}


