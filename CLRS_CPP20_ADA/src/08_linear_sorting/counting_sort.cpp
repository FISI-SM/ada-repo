#include <bits/stdc++.h>
using namespace std; vector<int> counting_sort(const vector<int>&a,int k){vector<int>c(k+1),b(a.size()); for(int x:a)c[x]++; for(int i=1;i<=k;i++)c[i]+=c[i-1]; for(int i=(int)a.size()-1;i>=0;i--){b[--c[a[i]]]=a[i];} return b;} int main(){vector<int>a={2,5,3,0,2,3,0,3}; auto b=counting_sort(a,5); for(int x:b)cout<<x<<' ';}
