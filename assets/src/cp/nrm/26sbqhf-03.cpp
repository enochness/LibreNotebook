#include <iostream>

struct Node {
    int data;
    Node* link;
};
Node* head = nullptr;

struct Node* insertNode(int data, int pos);
struct Node* deleteNode(int pos);
void print(Node* head);


int main() {
    int choice, a, n;

    while (true) {
        std::cout << "1 for insertNode, 2 for delete, 3 for exit: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "Enter data and position: ";
                std::cin >> a >> n;
                insertNode(a, n);
                break;
            case 2:
                std::cout << "Enter position: ";
                std::cin >> n;
                deleteNode(n);
                break;
            case 3:
                return 0;
            default:
                std::cout << "Invalid Choice";
                break;
        }
        print(head);
    }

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

struct Node* deleteNode(int pos) {
    Node* temp = head;

    if (pos == 0) {
        head = temp->link;
        delete temp; // free(temp)
        return head;
    }

    for (int i = 0; i < pos-1; i++) {
        temp = temp->link;
    }
    Node* temp2 = temp->link;
    temp->link = temp2->link;
    delete temp2;

    return head;
}

void print(Node* head) {
    Node* temp = head;
    while (temp->link != nullptr) {
        std::cout << temp->data << " ";
        temp = temp->link;
    }
    std::cout << temp->data << "\n";
};


