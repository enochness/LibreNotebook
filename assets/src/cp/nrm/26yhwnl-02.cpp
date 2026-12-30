#include <iostream>

int mod(int a, int n);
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
    /*
    printQueue();
    enqueue(0); printQueue();
    enqueue(1); printQueue();
    enqueue(2); printQueue();
    std::cout << dequeue() << " deleted!\n"; printQueue();
    enqueue(3); printQueue();
    enqueue(4); printQueue();
    std::cout << dequeue() << " deleted!\n"; printQueue();
    enqueue(5); printQueue();
    */

    printQueue();
    enqueue(0);
    for (int i = 0; i < 2 * MAX_NUM; i++) {
        enqueue(0);
        dequeue();
    }
    printQueue();

    return 0;
}


int mod(int a, int n) {
    return (a % n + n) % n;
}

bool isEmpty() {
    if (front == -1 && rear == -1) {
        return true;
    } else {
        return false;
    }
}

bool isFull() {
    if (rear == mod(front-1, MAX_NUM)) {
        return true;
    } else {
        return false;
    }
}

void enqueue(int x) {
    if (isFull()) {
        std::cout << "Error: The queue is full\n";
    } else if (isEmpty()) {
        front = mod(front+1, MAX_NUM);
        rear = mod(rear+1, MAX_NUM);
        Q[rear] = x;
    } else {
        rear = mod(rear+1, MAX_NUM);
        Q[rear] = x;
    }
}

int dequeue() {
    if (isEmpty()) {
        std::cout << "Error: The queue is empty\n";
        return -1;
    } else if (mod(front, MAX_NUM) == mod(rear, MAX_NUM)) {
        int temp = front;
        front = -1;
        rear = -1;
        return Q[temp];
    } else {
        front = mod(front+1, MAX_NUM);
    }

    return Q[mod(front-1, MAX_NUM)];
}

void printQueue() {
    if (isEmpty()) {
        std::cout << "Error: The queue is empty\n";
        return;
    }

    if (mod(front, MAX_NUM) <= mod(rear, MAX_NUM)) {
        for (int i = mod(front, MAX_NUM); i <= rear; i++) {
            std::cout << Q[i] << " ";
        }
    } else {
        for (int i = mod(front, MAX_NUM); i <= MAX_NUM-1; i++) {
            std::cout << Q[i] << " ";
        }
        for (int i = 0; i <= mod(rear, MAX_NUM); i++) {
            std::cout << Q[i] << " ";
        }
    }
    std::cout << "\n";
}


