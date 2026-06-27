#include <bits/stdc++.h>
using namespace std; long long modpow(long long a,long long e,long long m){long long r=1%m; while(e){if(e&1)r=(__int128)r*a%m; a=(__int128)a*a%m; e>>=1;} return r;} int main(){cout<<modpow(7,560,561);}
