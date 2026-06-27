#include <bits/stdc++.h>
using namespace std; using Matrix=vector<vector<long long>>;
Matrix multiply(const Matrix&A,const Matrix&B){int n=A.size(),m=B[0].size(),p=B.size(); Matrix C(n,vector<long long>(m)); for(int i=0;i<n;i++)for(int k=0;k<p;k++)for(int j=0;j<m;j++)C[i][j]+=A[i][k]*B[k][j]; return C;}
int main(){Matrix A={{1,2},{3,4}},B={{5,6},{7,8}}; auto C=multiply(A,B); for(auto&r:C){for(auto x:r)cout<<x<<' ';cout<<'\n';}}
