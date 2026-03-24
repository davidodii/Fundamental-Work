#include <iostream>
using namespace std;

struct Node {
    int key, h;
    Node *l, *r;
    Node(int k) { key = k; h = 1; l = r = nullptr; }
};

// Get height
int h(Node* n) { return n ? n->h : 0; }

// Right rotate
Node* rr(Node* y) {
    Node* x = y->l; y->l = x->r; x->r = y;
    y->h = max(h(y->l), h(y->r))+1;
    x->h = max(h(x->l), h(x->r))+1;
    return x;
}

// Left rotate
Node* lr(Node* x) {
    Node* y = x->r; x->r = y->l; y->l = x;
    x->h = max(h(x->l), h(x->r))+1;
    y->h = max(h(y->l), h(y->r))+1;
    return y;
}

// Insert
Node* insert(Node* root, int key) {
    if(!root) return new Node(key);
    if(key < root->key) root->l = insert(root->l, key);
    else if(key > root->key) root->r = insert(root->r, key);
    else return root;

    root->h = 1 + max(h(root->l), h(root->r));
    int b = h(root->l)-h(root->r);

    if(b>1 && key<root->l->key) return rr(root);        // LL
    if(b<-1 && key>root->r->key) return lr(root);       // RR
    if(b>1 && key>root->l->key) { root->l=lr(root->l); return rr(root); } // LR
    if(b<-1 && key<root->r->key) { root->r=rr(root->r); return lr(root); } // RL

    return root;
}

// Inorder
void inorder(Node* root) {
    if(root) { inorder(root->l); cout<<root->key<<" "; inorder(root->r); }
}

int main() {
    Node* root = nullptr;
    root = insert(root,10);
    root = insert(root,20);
    root = insert(root,30);
    root = insert(root,40);
    root = insert(root,50);
    root = insert(root,25);

    cout<<"Inorder: ";
    inorder(root);
    cout<<endl;
}