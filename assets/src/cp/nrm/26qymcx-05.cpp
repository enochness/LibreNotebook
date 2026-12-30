#include <iostream>

struct Node {
    int data;
    Node* left;
    Node* right;
};
Node* root = nullptr;

Node* insertNode(Node* root, int x);
Node* deleteNode(Node* root, int x);
bool searchNode(Node* root, int x);
int findMin(Node* root);
int findMax(Node* root);


int main() {
    root = insertNode(root, 0); root = insertNode(root, 1);
    root = insertNode(root, 2); root = insertNode(root, 3);
    root = insertNode(root, 4); root = insertNode(root, 5);
    root = insertNode(root, 6); root = insertNode(root, 7);
    root = insertNode(root, 8); root = insertNode(root, 9);

    int n;
    while (true) {
        std::cout << "Enter a node to delete (-1 to exit): ";
        std::cin >> n;
        if (n == -1) {
            break;
        } else {
            root = deleteNode(root, n);
            if (!searchNode(root, n)) {
                std::cout << n << " is not in the tree\n";
            }
        }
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

Node* deleteNode(Node* root, int x) {
    if (root == nullptr) {
        std::cout << "Error: empty root\n";
        return nullptr;
    }

    // Find the node first
    if (x < root->data) root->left = deleteNode(root->left, x);
    else if (x > root->data) root->right = deleteNode(root->right, x);
    else {
        // Case I
        if (root->left == nullptr && root->right == nullptr) {
            delete root;
            root = nullptr;
        }

        // Case II
        else if (root->left == nullptr) {
            Node* temp = root;
            root = root->right;
            delete temp;
        } else if (root->right == nullptr) {
            Node* temp = root;
            root = root->left;
            delete temp;
        }

        // Case III
        else {
            Node* temp = root->left;
            while (temp->right != nullptr) temp = temp->right;
            root->data = temp->data;
            root->left = deleteNode(root->left, temp->data);
        }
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


