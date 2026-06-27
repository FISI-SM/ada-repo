#include <bits/stdc++.h>
using namespace std; int main(){const long long INF=1e15; vector<vector<long long>>d={{0,3,8,INF,-4},{INF,0,INF,1,7},{INF,4,0,INF,INF},{2,INF,-5,0,INF},{INF,INF,INF,6,0}}; int n=d.size(); for(int k=0;k<n;k++)for(int i=0;i<n;i++)for(int j=0;j<n;j++)d[i][j]=min(d[i][j],d[i][k]+d[k][j]); for(auto&r:d){for(auto x:r)cout<<(x>=INF/2?999:x)<<' ';cout<<'\n';}}
