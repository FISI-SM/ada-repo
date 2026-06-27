#include <bits/stdc++.h>
using namespace std; int main(){vector<double>x={1,2,3,10,11,12}; vector<double>c={1,12}; vector<int>lab(x.size()); for(int it=0;it<10;it++){for(int i=0;i<x.size();i++)lab[i]=abs(x[i]-c[0])<abs(x[i]-c[1])?0:1; for(int k=0;k<2;k++){double sum=0,cnt=0; for(int i=0;i<x.size();i++)if(lab[i]==k)sum+=x[i],cnt++; if(cnt)c[k]=sum/cnt;}} for(int v:lab)cout<<v<<' ';}
