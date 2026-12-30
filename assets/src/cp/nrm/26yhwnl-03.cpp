#include <iostream>

struct Node {
    int data;
    Node* link;
};
Node* front = nullptr;
Node* rear = nullptr;

bool isEmpty();
void enqueue(int x);
int dequeue();
int frontQueue();
void printQueue();


int main() {
    enqueue(0); printQueue();
    enqueue(1); printQueue();
    std::cout << dequeue() << " deleted!\n"; printQueue();
    enqueue(2); printQueue();
    enqueue(3); printQueue();
    std::cout << dequeue() << " deleted!\n"; printQueue();
    enqueue(4); printQueue();
    std::cout << "Front: " << frontQueue() << "\n";

    return 0;
}


bool isEmpty() {
    if (front == nullptr && rear == nullptr) {
        return true;
    } else {
        return false;
    }
}

void enqueue(int x) {
    Node* temp = new Node();
    temp->data = x;

    if (isEmpty()) {
        rear = temp;
        front = temp;
    } else {
        rear->link = temp;
        rear = temp;
    }
}

int dequeue() {
    int data;
    if (isEmpty()) {
        std::cout << "Error: The queue is empty\n";
        return -1;
    } else if (rear == front) {
        Node* temp = rear;
        rear = nullptr;
        front = nullptr;
        data = temp->data;
        delete temp;
    } else {
        Node* temp = front;
        front = front->link;
        data = temp->data;
        delete temp;
    }

    return data;
}

int frontQueue() {
    if (isEmpty()) {
        std::cout << "Error: The queue is empty\n";
        return -1;
    }
    return front->data;
}

void printQueue() {
    if (isEmpty()) {
        std::cout << "Error: The queue is empty\n";
        return;
    }

    Node* temp = front;
    while (temp != nullptr) {
        std::cout << temp->data << " ";
        temp = temp->link;
    }
    std::cout << "\n";
}


