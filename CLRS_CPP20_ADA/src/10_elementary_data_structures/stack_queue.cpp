// Stack and Queue — Pila (LIFO) y cola (FIFO) usando las estructuras estándar de C++ STL.
// Complejidad: O(1) por operación push/pop/front — garantizado por la STL.
#include <bits/stdc++.h>
using namespace std;

int main() {
    stack<int> stk;
    queue<int> q;
    stk.push(1); stk.push(2); stk.push(3);
    q.push(10); q.push(20); q.push(30);
    cout << "Stack top: " << stk.top() << "\n";
    cout << "Queue front: " << q.front() << "\n";
}
