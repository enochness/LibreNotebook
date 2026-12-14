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

int findHeight(Node* root) {
    int h;
    if (root == nullptr) {
        h = -1;
        return h;
    } else {
        return std::max(findHeight(root->left),
                        findHeight(root->right)) + 1;
    }
}

Node* findNode(int x, Node* root) {
    if (root == nullptr) {
        std::cout << "Error: Empty tree\n";
        return nullptr;
    }

    if (x == root->data) {
        return root;
    } else if (x < root->data) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}


int main() {
    root = insert(root, 0); root = insert(root, 1);
    root = insert(root, 2); root = insert(root, 3);
    root = insert(root, 4); root = insert(root, 5);
    root = insert(root, 6); root = insert(root, 7);
    root = insert(root, 8); root = insert(root, 9);

    int n;
    std::cout << "Enter a node: ";
    std::cin >> n;
    Node* temp = findNode(n, root);
    std::cout << "Height: " << findHeight(temp) << "\n";

    return 0;
}


