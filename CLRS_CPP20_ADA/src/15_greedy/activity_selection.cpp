#include <bits/stdc++.h>
using namespace std; vector<int> greedy_activity_selector(const vector<int>&s,const vector<int>&f){int n=s.size(); vector<int>A; int k=-1; for(int m=0;m<n;m++) if(k==-1||s[m]>=f[k]){A.push_back(m); k=m;} return A;} int main(){vector<int>s={1,3,0,5,3,5,6,8,8,2,12},f={4,5,6,7,9,9,10,11,12,14,16}; auto a=greedy_activity_selector(s,f); for(int i:a)cout<<i<<' ';}
