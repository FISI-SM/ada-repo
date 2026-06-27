#include <bits/stdc++.h>
using namespace std; int bottom_up_cut_rod(const vector<int>&p,int n){vector<int>r(n+1); for(int j=1;j<=n;j++){int q=INT_MIN; for(int i=1;i<=j;i++) q=max(q,p[i]+r[j-i]); r[j]=q;} return r[n];} int main(){vector<int>p={0,1,5,8,9,10,17,17,20,24,30}; cout<<bottom_up_cut_rod(p,8);}
