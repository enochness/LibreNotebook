#include <iostream>

struct Node {
    int data;
    Node* link;
};
Node* top = nullptr;

void push(int x);
void pop();
int topStack();
void isEmpty();
void printStack();


int main() {
    isEmpty();
    push(0); printStack();
    push(1); printStack();
    push(2); printStack();
    push(3); printStack();
    pop();   printStack();
    push(4); printStack();
    std::cout << "Top: " << topStack() << "\n";
    isEmpty();

    return 0;
}


void push(int x) {
    Node* temp = new Node;
    temp->data = x;
    temp->link = top;
    top = temp;
}

void pop() {
    if (top == nullptr) {
        return;
    }

    Node* temp = top;
    top = top->link;
    delete temp;
}

int topStack() {
    return top->data;
}

void isEmpty() {
    if (top == nullptr) {
        std::cout << "The stack is empty\n";
    } else {
        std::cout << "The stack is not empty\n";
    }
}

void printStack() {
    Node* temp = top;
    while (temp != nullptr) {
        std::cout << temp->data << " ";
        temp = temp->link;
    }
    std::cout << "\n";
}


