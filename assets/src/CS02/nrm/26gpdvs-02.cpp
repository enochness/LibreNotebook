#include <iostream>

struct Node {
    char data;
    Node* left;
    Node* right;
};
Node* A = new Node;
Node* B = new Node;
Node* C = new Node;
Node* D = new Node;
Node* E = new Node;
Node* F = new Node;
Node* G = new Node;
Node* H = new Node;
Node* I = new Node;
Node* J = new Node;
Node* K = new Node;
Node* L = new Node;

Node* initNode(Node* child, Node* parent, int pos, char data) {
    if (parent == nullptr) {
        child->data = data;
        child->left = nullptr;
        child->right = nullptr;
        return child;
    }

    child->data = data;
    if (pos == 0) parent->left = child;
    else if (pos == 1) parent->right = child;
    return parent;
}

void preorderTraversal(Node* root) {
    if (root == nullptr) return;
    std::cout << root->data << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}
void inorderTraversal(Node* root) {
    if (root == nullptr) return;
    inorderTraversal(root->left);
    std::cout << root->data << " ";
    inorderTraversal(root->right);
}
void postorderTraversal(Node* root) {
    if (root == nullptr) return;
    postorderTraversal(root->left);
    postorderTraversal(root->right);
    std::cout << root->data << " ";
}


int main() {
    A = initNode(A, nullptr, 0, 'A');
    A = initNode(B, A, 0, 'B');
    A = initNode(C, A, 1, 'C');
    B = initNode(D, B, 0, 'D');
    B = initNode(E, B, 1, 'E');
    C = initNode(F, C, 0, 'F');
    C = initNode(G, C, 1, 'G');
    D = initNode(H, D, 0, 'H');
    D = initNode(I, D, 1, 'I');
    F = initNode(J, F, 0, 'J');
    F = initNode(K, F, 1, 'K');
    K = initNode(L, K, 0, 'L');

    preorderTraversal(A);
    std::cout << "\n";
    inorderTraversal(A);
    std::cout << "\n";
    postorderTraversal(A);
    std::cout << "\n";

    return 0;
}


