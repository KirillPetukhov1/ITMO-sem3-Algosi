#include <iostream>
#include <string>

struct Node {
    int key;
    Node* left = nullptr;
    Node* right = nullptr;

    explicit Node(int value) : key(value) {}
};

Node* add(Node* root, int key) {
    if (root == nullptr) {
        return new Node(key);
    }

    if (key < root->key) {
        root->left = add(root->left, key);
    } else if (key > root->key) {
        root->right = add(root->right, key);
    }

    return root;
}

Node* rotateLeft(Node* a) {
    Node* b = a->right;

    a->right = b->left;
    b->left = a;

    return b;
}

Node* rotateRight(Node* a) {
    Node* b = a->left;

    a->left = b->right;
    b->right = a;

    return b;
}

Node* applyRotation(Node* root, int key, bool isLeft) {
    if (key < root->key) {
        root->left = applyRotation(root->left, key, isLeft);
    } else if (key > root->key) {
        root->right = applyRotation(root->right, key, isLeft);
    } else {
        return isLeft ? rotateLeft(root) : rotateRight(root);
    }

    return root;
}

void printPreorder(const Node* root, bool& first) {
    if (root == nullptr) {
        return;
    }

    if (!first) {
        std::cout << ' ';
    }
    std::cout << root->key;
    first = false;

    printPreorder(root->left, first);
    printPreorder(root->right, first);
}

void destroy(Node* root) {
    if (root == nullptr) {
        return;
    }

    destroy(root->left);
    destroy(root->right);
    delete root;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    Node* root = nullptr;

    for (int i = 0; i < n; ++i) {
        int key;
        std::cin >> key;
        root = add(root, key);
    }

    int m;
    std::cin >> m;

    for (int i = 0; i < m; ++i) {
        std::string command;
        int key;
        std::cin >> command >> key;

        root = applyRotation(root, key, command == "left");

        bool first = true;
        printPreorder(root, first);
        std::cout << '\n';
    }

    destroy(root);
    return 0;
}