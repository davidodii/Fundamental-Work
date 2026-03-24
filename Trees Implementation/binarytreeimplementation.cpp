#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

class BinaryTree {
private:
    Node* root;

    // size helper
    int countNodes(Node* node) {
        if (node == NULL)
            return 0;

        return 1 + countNodes(node->left)
                 + countNodes(node->right);
    }

    // preorder traversal
    void preOrder(Node* node) {
        if (node == NULL) return;

        cout << node->data << " ";
        preOrder(node->left);
        preOrder(node->right);
    }

    // inorder traversal
    void inOrder(Node* node) {
        if (node == NULL) return;

        inOrder(node->left);
        cout << node->data << " ";
        inOrder(node->right);
    }

    // postorder traversal
    void postOrder(Node* node) {
        if (node == NULL) return;

        postOrder(node->left);
        postOrder(node->right);
        cout << node->data << " ";
    }

public:
    BinaryTree() {
        root = NULL;
    }

    // check empty
    bool empty() {
        return (root == NULL);
    }

    // set root 
    void setRoot(int value) {
        root = new Node(value);
    }

    Node* getRoot() {
        return root;
    }

    // attach children
    Node* createNode(int value) {
        return new Node(value);
    }

    // size
    int size() {
        return countNodes(root);
    }

    // traversals
    void preOrderTraversal() {
        preOrder(root);
        cout << endl;
    }

    void inOrderTraversal() {
        inOrder(root);
        cout << endl;
    }

    void postOrderTraversal() {
        postOrder(root);
        cout << endl;
    }
};

int main() {
    BinaryTree tree;

    // Build example
    tree.setRoot(1);

    Node* r = tree.getRoot();
    r->left = tree.createNode(2);
    r->right = tree.createNode(3);
    r->left->left = tree.createNode(4);
    r->left->right = tree.createNode(5);

    cout << "Is tree empty? "
         << (tree.empty() ? "Yes" : "No") << endl;

    cout << "Size of tree: "
         << tree.size() << endl;

    cout << "Preorder: ";
    tree.preOrderTraversal();

    cout << "Inorder: ";
    tree.inOrderTraversal();

    cout << "Postorder: ";
    tree.postOrderTraversal();

    return 0;
}