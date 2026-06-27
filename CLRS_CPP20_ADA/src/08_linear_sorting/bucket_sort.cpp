#include <bits/stdc++.h>
using namespace std; void bucket_sort(vector<double>&a){int n=a.size(); vector<vector<double>>b(n); for(double x:a)b[min(n-1,(int)(n*x))].push_back(x); int k=0; for(auto&v:b){sort(v.begin(),v.end()); for(double x:v)a[k++]=x;}} int main(){vector<double>a={.78,.17,.39,.26,.72,.94,.21,.12,.23,.68}; bucket_sort(a); for(double x:a)cout<<x<<' ';}
