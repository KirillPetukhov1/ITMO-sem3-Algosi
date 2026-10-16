#include <algorithm>
#include <iostream>
#include <string>

struct Node {
    int key;
    int height = 1;
    Node* left = nullptr;
    Node* right = nullptr;

    explicit Node(int value) : key(value) {}
};

int height(const Node* node) {
    return node == nullptr ? 0 : node->height;
}

int balance(const Node* node) {
    return height(node->right) - height(node->left);
}

void updateHeight(Node* node) {
    node->height = 1 + std::max(height(node->left),
                                height(node->right));
}

Node* rotateLeft(Node* a) {
    Node* b = a->right;

    a->right = b->left;
    b->left = a;

    updateHeight(a);
    updateHeight(b);

    return b;
}

Node* rotateRight(Node* a) {
    Node* b = a->left;

    a->left = b->right;
    b->right = a;

    updateHeight(a);
    updateHeight(b);

    return b;
}

Node* rebalance(Node* node) {
    updateHeight(node);

    if (balance(node) == 2) {
        if (balance(node->right) < 0) {
            node->right = rotateRight(node->right);
        }
        return rotateLeft(node);
    }

    if (balance(node) == -2) {
        if (balance(node->left) > 0) {
            node->left = rotateLeft(node->left);
        }
        return rotateRight(node);
    }

    return node;
}

Node* add(Node* root, int key) {
    if (root == nullptr) {
        return new Node(key);
    }

    if (key < root->key) {
        root->left = add(root->left, key);
    } else if (key > root->key) {
        root->right = add(root->right, key);
    } else {
        return root;
    }

    return rebalance(root);
}

bool exists(const Node* root, int key) {
    while (root != nullptr) {
        if (key == root->key) {
            return true;
        }

        root = key < root->key ? root->left : root->right;
    }

    return false;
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

    int q;
    std::cin >> q;

    Node* root = nullptr;

    for (int i = 0; i < q; ++i) {
        std::string command;
        std::cin >> command;

        if (command == "add") {
            int key;
            std::cin >> key;
            root = add(root, key);
        } else if (command == "exists") {
            int key;
            std::cin >> key;
            std::cout << (exists(root, key) ? "YES" : "NO") << '\n';
        } else if (command == "root") {
            if (root == nullptr) {
                std::cout << "Empty\n";
            } else {
                std::cout << root->key << '\n';
            }
        } else if (command == "height") {
            std::cout << height(root) << '\n';
        } else if (command == "print") {
            if (root == nullptr) {
                std::cout << "Empty";
            } else {
                bool first = true;
                printPreorder(root, first);
            }
            std::cout << '\n';
        }
    }

    destroy(root);
    return 0;
}