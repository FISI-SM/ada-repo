// Binary Search Tree — BST con punteros padre, soporta inserción, búsqueda, mínimo y recorrido inorden.
// Complejidad: O(h) por operación — O(log n) árbol balanceado; O(n) árbol degenerado.
#include <bits/stdc++.h>
using namespace std;

struct Node {
    int key;
    Node* l = nullptr;
    Node* r = nullptr;
    Node* p = nullptr;
};

Node* search(Node* x, int k) {
    while (x && x->key != k)
        x = k < x->key ? x->l : x->r;
    return x;
}

Node* minimum(Node* x) {
    while (x && x->l)
        x = x->l;
    return x;
}

void insert(Node*& root, int k) {
    Node* z = new Node{k};
    Node* y = nullptr;
    Node* x = root;
    while (x) {
        y = x;
        x = k < x->key ? x->l : x->r;
    }
    z->p = y;
    if (!y)
        root = z;
    else if (k < y->key)
        y->l = z;
    else
        y->r = z;
}

void inorder(Node* x) {
    if (x) {
        inorder(x->l);
        cout << x->key << ' ';
        inorder(x->r);
    }
}

struct BST {
    Node* root = nullptr;

    void insert(int k) {
        ::insert(root, k);
    }

    bool search(int k) {
        return ::search(root, k) != nullptr;
    }

    void inorder() {
        ::inorder(root);
    }
};

int main() {
    BST tree;
    vector<int> keys = {15, 6, 18, 3, 7, 17, 20};
    for (int k : keys) tree.insert(k);
    cout << "Inorden: ";
    tree.inorder();
    cout << "\n";
    int target = 7;
    cout << "Buscar " << target << ": " << (tree.search(target) ? "encontrado" : "no encontrado") << "\n";
}
