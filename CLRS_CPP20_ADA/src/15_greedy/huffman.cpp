// Huffman Coding — Construye un árbol de Huffman para generar códigos prefijo de longitud variable y mínima.
// Complejidad: O(n log n) — usa una cola de prioridad mínima para n símbolos.
#include <bits/stdc++.h>
using namespace std;

struct Node {
    char c;
    int f;
    Node* l;
    Node* r;
};

struct Cmp {
    bool operator()(Node* a, Node* b) {
        return a->f > b->f;
    }
};

void codes(Node* x, string s) {
    if (!x) return;
    if (!x->l && !x->r) cout << x->c << ":" << s << "\n";
    codes(x->l, s + "0");
    codes(x->r, s + "1");
}

struct HuffmanTree {
    Node* root;

    HuffmanTree(const vector<pair<char,int>>& freqs) {
        priority_queue<Node*, vector<Node*>, Cmp> q;

        for (auto [c, f] : freqs) {
            q.push(new Node{c, f, nullptr, nullptr});
        }

        while (q.size() > 1) {
            auto x = q.top(); q.pop();
            auto y = q.top(); q.pop();
            q.push(new Node{'#', x->f + y->f, x, y});
        }

        root = q.top();
    }

    void print_codes() {
        codes(root, "");
    }
};

int main() {
    vector<pair<char,int>> freqs = {{'a',45},{'b',13},{'c',12},{'d',16},{'e',9},{'f',5}};
    HuffmanTree tree(freqs);
    tree.print_codes();
}
