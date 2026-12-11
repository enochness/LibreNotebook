#include <iostream>

bool isEmpty();
bool isFull();
void enqueue(int x);
int dequeue();
void printQueue();

#define MAX_NUM 50
int Q[MAX_NUM];
int front = -1;
int rear = -1;


int main() {
    printQueue();
    enqueue(0); printQueue();
    enqueue(1); printQueue();
    enqueue(2); printQueue();
    std::cout << dequeue() << " deleted!\n"; printQueue();
    enqueue(3); printQueue();
    enqueue(4); printQueue();
    std::cout << dequeue() << " deleted!\n"; printQueue();
    enqueue(5); printQueue();

    return 0;
}


bool isEmpty() {
    if (front == -1 && rear == -1) {
        return true;
    } else {
        return false;
    }
}

bool isFull() {
    if (rear == MAX_NUM - 1) {
        return true;
    } else {
        return false;
    }
}

void enqueue(int x) {
    if (isFull()) {
        std::cout << "Error: The queue is full\n";
    } else if (isEmpty()) {
        front++;
        rear++;
        Q[rear] = x;
    } else {
        rear++;
        Q[rear] = x;
    }
}

int dequeue() {
    if (isEmpty()) {
        std::cout << "Error: The queue is empty\n";
        return -1;
    } else if (front == rear) {
        int temp = front;
        front = -1;
        rear = -1;
        return Q[temp];
    } else {
        front++;
    }

    return Q[front-1];
}

void printQueue() {
    if (isEmpty()) {
        std::cout << "Error: The queue is empty\n";
        return;
    }

    for (int i = front; i <= rear; i++) {
        std::cout << Q[i] << " ";
    }
    std::cout << "\n";
}


