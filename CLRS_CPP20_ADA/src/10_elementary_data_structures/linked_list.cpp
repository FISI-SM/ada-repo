// Singly Linked List — Lista enlazada simple con operaciones de inserción al frente y búsqueda por valor.
// Complejidad: O(1) inserción al frente; O(n) búsqueda lineal en el peor caso.
#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node* next = nullptr;
};

Node* search(Node* h, int k) {
    for (; h; h = h->next) {
        if (h->val == k) return h;
    }
    return nullptr;
}

void insert_front(Node*& h, int k) {
    h = new Node{k, h};
}

int main() {
    Node* head = nullptr;
    insert_front(head, 30);
    insert_front(head, 20);
    insert_front(head, 10);
    int target = 20;
    Node* found = search(head, target);
    cout << (found ? "Encontrado: " + to_string(found->val) : "No encontrado") << "\n";
}
