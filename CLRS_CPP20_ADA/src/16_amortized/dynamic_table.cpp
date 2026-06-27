#include <bits/stdc++.h>
using namespace std; struct DynamicTable{vector<int>a; int n=0; void insert(int x){ if(n==(int)a.size()) a.resize(max(1,2*n)); a[n++]=x;} void remove_last(){ if(n==0)return; n--; if(n>0 && n==(int)a.size()/4) a.resize(a.size()/2);} }; int main(){DynamicTable t; for(int i=0;i<10;i++)t.insert(i); cout<<t.n;}
