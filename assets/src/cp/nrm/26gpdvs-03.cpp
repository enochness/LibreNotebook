#include <iostream>

struct Node {
    int data;
    char name;
    Node* left;
    Node* right;
};
Node* A = new Node();
Node* B = new Node();
Node* C = new Node();
Node* D = new Node();
Node* E = new Node();
Node* F = new Node();
Node* G = new Node();
Node* H = new Node();
Node* I = new Node();
Node* J = new Node();
Node* K = new Node();
Node* L = new Node();

Node* initNode(Node* child, Node* parent, int pos,
               int data, char name) {
    if (parent == nullptr) {
        child->data = data;
        child->name = name;
        child->left = nullptr;
        child->right = nullptr;
        return child;
    }

    child->data = data;
    child->name = name;
    if (pos == 0) parent->left = child;
    else if (pos == 1) parent->right = child;
    return parent;
}

int findInorderSuccessor(Node* node) {
    if (node->right != nullptr) {
        Node* temp = node->right;
        while (temp->left != nullptr) {
            temp = temp->left;
        }
        return temp->data;
    }

    Node* temp = A;
    Node* ans = nullptr;
    while (temp != node) {
        if (node->data <= temp->data) {
            ans = temp;
            temp = temp->left;
        } else temp = temp->right;
    }
    if (ans != nullptr) return ans->data;
    else return -1;
}


int main() {
    A = initNode(A, nullptr, 0, 5, 'A');
    A = initNode(B, A, 0,  3, 'B');
    A = initNode(C, A, 1, 10, 'C');
    B = initNode(D, B, 0,  1, 'D');
    B = initNode(E, B, 1,  4, 'E');
    C = initNode(F, C, 0,  7, 'F');
    C = initNode(G, C, 1, 11, 'G');
    D = initNode(H, D, 0,  0, 'H');
    D = initNode(I, D, 1,  2, 'I');
    F = initNode(J, F, 0,  6, 'J');
    F = initNode(K, F, 1,  9, 'K');
    K = initNode(L, K, 0,  8, 'L');

    Node* temp = A;
    while (temp->data != findInorderSuccessor(E)) {
        if (temp->data <= findInorderSuccessor(E)) {
            temp = temp->right;
        } else temp = temp->left;
    }
    std::cout << "Inorder Successor of E: " << temp->name << "\n";

    return 0;
}


