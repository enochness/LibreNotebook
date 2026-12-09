#include <iostream>

int arr[50];
int top = -1;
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
    if (top == 49) {
        std::cout << "Error: Stack Overflow\n";
        return;
    }

    top++;
    arr[top] = x;
}

void pop() {
    if (top == -1) {
        std::cout << "Warning: Empty Stack\n";
        return;
    }

    top--;
}

int topStack() {
    return arr[top];
}

void isEmpty() {
    if (top == -1) {
        std::cout << "The stack is empty\n";
    } else {
        std::cout << "The stack is not empty\n";
    }
}

void printStack() {
    for (int i = 0; i <= top; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}


