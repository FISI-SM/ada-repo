#include <bits/stdc++.h>
using namespace std; // Implementación educativa con GNU PBDS sería ideal; aquí usamos vector ordenado para claridad.
struct OST{vector<int>a; void insert(int x){a.insert(lower_bound(a.begin(),a.end(),x),x);} int select(int i){return a.at(i-1);} int rank(int x){return lower_bound(a.begin(),a.end(),x)-a.begin()+1;}}; int main(){OST t; for(int x:{5,1,9,3})t.insert(x); cout<<t.select(2)<<' '<<t.rank(5);}
