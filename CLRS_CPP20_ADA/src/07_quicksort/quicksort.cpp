#include <bits/stdc++.h>
using namespace std; int partition(vector<int>&a,int l,int r){int x=a[r],i=l; for(int j=l;j<r;j++) if(a[j]<=x) swap(a[i++],a[j]); swap(a[i],a[r]); return i;} void quicksort(vector<int>&a,int l,int r){if(l<r){int q=partition(a,l,r); quicksort(a,l,q-1); quicksort(a,q+1,r);}} int main(){vector<int>a={2,8,7,1,3,5,6,4}; quicksort(a,0,a.size()-1); for(int x:a)cout<<x<<' ';}
