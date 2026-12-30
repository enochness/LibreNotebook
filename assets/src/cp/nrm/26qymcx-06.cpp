#include <iostream>

struct Node {
    int data;
    Node* left;
    Node* right;
};
Node* root = nullptr;

Node* insertNode(Node* root, int x);
int findMin(Node* root);
int findMax(Node* root);
bool isBST(Node* root);


int main() {
    root = insertNode(root, 0); root = insertNode(root, 1);
    root = insertNode(root, 2); root = insertNode(root, 3);
    root = insertNode(root, 4); root = insertNode(root, 5);
    root = insertNode(root, 6); root = insertNode(root, 7);
    root = insertNode(root, 8); root = insertNode(root, 9);

    if (isBST(root)) {
        std::cout << "The tree is a BST!\n";
    } else {
        std::cout << "Not a BST\n";
    }

    return 0;
}


Node* insertNode(Node* root, int x) {
    if (root == nullptr) {
        root = new Node;
        root->data = x;
        root->left = nullptr;
        root->right = nullptr;
    } else if (x <= root->data) {
        root->left = insertNode(root->left, x);
    } else {
        root->right = insertNode(root->right, x);
    }

    return root;
}

int findMin(Node* root) {
    if (root == nullptr) {
        return -1;
    }

    Node* temp = root;
    if (temp->left == nullptr) {
        return temp->data;
    } else {
        return findMin(temp->left);
    }
}

int findMax(Node* root) {
    if (root == nullptr) {
        return -1;
    }

    Node* temp = root;
    if (temp->right == nullptr) {
        return temp->data;
    } else {
        return findMax(temp->right);
    }
}

bool isBST(Node* root) {
    if (root == nullptr) return true;

    if (root->left != nullptr && root->right != nullptr) {
        if (findMax(root->left) <= root->data &&
            findMin(root->right) > root->data &&
            isBST(root->left) && isBST(root->right)) {
            return true;
        }
    } else if (root->left != nullptr) {
        if (findMax(root->left) <= root->data &&
            isBST(root->left)) {
            return true;
        }
    } else if (root->right != nullptr) {
        if (findMin(root->right) > root->data &&
            isBST(root->right)) {
            return true;
        }
    } else return true;

    return false;
}


