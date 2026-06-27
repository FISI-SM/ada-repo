#include <bits/stdc++.h>
using namespace std;
// Esqueleto educativo: para producción, preferir std::map/std::set.
struct RBTree{ set<int> data; void insert(int x){data.insert(x);} bool search(int x)const{return data.count(x);} void erase(int x){data.erase(x);} };
int main(){RBTree t; t.insert(10); t.insert(4); cout<<t.search(4);}
