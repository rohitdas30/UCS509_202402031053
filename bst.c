#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key;
    struct Node *left;
    struct Node *right;
} Node;

Node* create_node(int key) {
    Node *n = (Node *)malloc(sizeof(Node));
    if (!n) exit(1);
    n->key = key;
    n->left = NULL;
    n->right = NULL;
    return n;
}

Node* insert(Node *root, int key) {
    if (!root) return create_node(key);
    if (key < root->key)
        root->left = insert(root->left, key);
    else if (key > root->key)
        root->right = insert(root->right, key);
    return root;
}

Node* max_node(Node *node) {
    while (node && node->right) {
        node = node->right;
    }
    return node;
}

Node* find_predecessor(Node *root, int key) {
    Node *pred = NULL;
    Node *curr = root;

    while (curr) {
        if (key < curr->key) {
            curr = curr->left;
        } else if (key > curr->key) {
            pred = curr;
            curr = curr->right;
        } else {
            if (curr->left) {
                pred = max_node(curr->left);
            }
            break;
        }
    }
    return pred;
}
int main(void) {
    Node *root = NULL;
    int keys[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++) {
        root = insert(root, keys[i]);
    }

    Node *pred = find_predecessor(root, 60);
    if (pred) {
        printf("Predecessor of 60 is %d\n", pred->key);
    } else {
        printf("No predecessor found\n");
    }

    return 0;
}