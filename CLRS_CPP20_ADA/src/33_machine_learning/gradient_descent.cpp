#include <bits/stdc++.h>
using namespace std; int main(){double x=10,alpha=.1; for(int i=0;i<100;i++){double grad=2*x; x-=alpha*grad;} cout<<x;}
