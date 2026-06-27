#include <bits/stdc++.h>
using namespace std; // Esqueleto: para producción usar base de datos/árbol B+.
struct BTreeDemo{ set<int> keys; void insert(int x){keys.insert(x);} bool search(int x){return keys.count(x);} }; int main(){BTreeDemo t; t.insert(42); cout<<t.search(42);}
