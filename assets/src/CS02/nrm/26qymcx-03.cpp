#include <iostream>

struct Node {
    int data;
    Node* left;
    Node* right;
};
Node* root = nullptr;

Node* insert(Node* root, int x) {
    if (root == nullptr) {
        root = new Node;
        root->data = x;
        root->left = nullptr;
        root->right = nullptr;
    } else if (x <= root->data) {
        root->left = insert(root->left, x);
    } else {
        root->right = insert(root->right, x);
    }

    return root;
}

bool searchNode(Node* root, int x) {
    if (root == nullptr) {
        return false;
    } else if (root->data == x) {
        return true;
    }

    if (x <= root->data) {
        return searchNode(root->left, x);
    } else {
        return searchNode(root->right, x);
    }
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


int main() {
    root = insert(root, 0); root = insert(root, 1);
    root = insert(root, 2); root = insert(root, 3);
    root = insert(root, 4); root = insert(root, 5);
    root = insert(root, 6); root = insert(root, 7);
    root = insert(root, 8); root = insert(root, 9);

    std::cout << "Min: " << findMin(root) << "\n";
    std::cout << "Max: " << findMax(root) << "\n";

    return 0;
}


