#include <bits/stdc++.h>
using namespace std; long long gcd_euclid(long long a,long long b){return b?gcd_euclid(b,a%b):abs(a);} tuple<long long,long long,long long> ext(long long a,long long b){if(!b)return {a,1,0}; auto[g,x,y]=ext(b,a%b); return {g,y,x-(a/b)*y};} int main(){auto[g,x,y]=ext(30,21); cout<<g<<' '<<x<<' '<<y;}
