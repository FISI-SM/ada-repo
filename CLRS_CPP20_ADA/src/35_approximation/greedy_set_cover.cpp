#include <bits/stdc++.h>
using namespace std; int main(){set<int>U={1,2,3,4,5}; vector<set<int>>S={{1,2,3},{2,4},{3,4},{4,5}}; vector<int>ans; while(!U.empty()){int best=-1,cov=-1; for(int i=0;i<S.size();i++){int c=0; for(int x:S[i])c+=U.count(x); if(c>cov)cov=c,best=i;} ans.push_back(best); for(int x:S[best])U.erase(x);} for(int i:ans)cout<<i<<' ';}
