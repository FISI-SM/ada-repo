#include <bits/stdc++.h>
using namespace std; int main(){vector<pair<int,int>>E={{0,1},{1,2},{2,3},{3,0},{0,2}}; set<int>C; vector<int>used(E.size()); for(int i=0;i<E.size();i++)if(!used[i]){auto[u,v]=E[i]; C.insert(u);C.insert(v); for(int j=0;j<E.size();j++)if(E[j].first==u||E[j].second==u||E[j].first==v||E[j].second==v)used[j]=1;} for(int x:C)cout<<x<<' ';}
