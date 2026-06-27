#include <bits/stdc++.h>
using namespace std; pair<int,int> minmax_pair(const vector<int>&a){int mn=a[0],mx=a[0]; for(size_t i=1;i<a.size();i++){mn=min(mn,a[i]); mx=max(mx,a[i]);} return {mn,mx};} int main(){vector<int>a={3,1,9,2,7}; auto [mn,mx]=minmax_pair(a); cout<<mn<<' '<<mx;}
