#include <bits/stdc++.h>
using namespace std; int main(){int n=6,s=1; vector<vector<pair<int,int>>>g(n); g[1]={{2,2},{3,6}}; g[2]={{3,7},{4,4},{5,2}}; g[3]={{4,-1},{5,1}}; g[4]={{5,-2}}; vector<int>ord={0,1,2,3,4,5}; vector<long long>d(n,1e18); d[s]=0; for(int u:ord)if(d[u]<1e18)for(auto[v,w]:g[u])d[v]=min(d[v],d[u]+w); for(auto x:d)cout<<(x>1e17?999:x)<<' ';}
