#include <algorithm>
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

Node* remove(Node* root, int key) {
    if (root == nullptr) {
        return nullptr;
    }

    if (key < root->key) {
        root->left = remove(root->left, key);
    } else if (key > root->key) {
        root->right = remove(root->right, key);
    } else {
        if (root->left == nullptr) {
            Node* child = root->right;
            delete root;
            return child;
        }

        if (root->right == nullptr) {
            Node* child = root->left;
            delete root;
            return child;
        }

        Node* successor = root->right;
        while (successor->left != nullptr) {
            successor = successor->left;
        }

        root->key = successor->key;
        root->right = remove(root->right, successor->key);
    }

    return root;
}

bool exists(const Node* root, int key) {
    while (root != nullptr) {
        if (key == root->key) {
            return true;
        }

        root = (key < root->key) ? root->left : root->right;
    }

    return false;
}

int height(const Node* root) {
    if (root == nullptr) {
        return 0;
    }

    return 1 + std::max(height(root->left), height(root->right));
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
        } else if (command == "del") {
            int key;
            std::cin >> key;
            root = remove(root, key);
        } else if (command == "exists") {
            int key;
            std::cin >> key;
            std::cout << (exists(root, key) ? "YES" : "NO") << '\n';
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