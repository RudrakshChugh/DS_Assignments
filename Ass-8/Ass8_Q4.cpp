#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(NULL), right(NULL) {}
};

bool isBSTUtil(Node* root, Node* minNode, Node* maxNode) {
    if (!root) return true;
    if ((minNode && root->data <= minNode->data) || (maxNode && root->data >= maxNode->data))
        return false;
    return isBSTUtil(root->left, minNode, root) && isBSTUtil(root->right, root, maxNode);
}

bool isBST(Node* root) {
    return isBSTUtil(root, NULL, NULL);
}

int main() {
    Node* root = new Node(4);
    root->left = new Node(2);
    root->right = new Node(6);
    root->left->left = new Node(1);
    root->left->right = new Node(3);
    root->right->left = new Node(5);
    root->right->right = new Node(7);
    cout << (isBST(root) ? "It is a BST" : "Not a BST");
}
