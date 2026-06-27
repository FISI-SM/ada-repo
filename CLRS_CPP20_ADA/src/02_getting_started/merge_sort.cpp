#include <bits/stdc++.h>
using namespace std;
template<class T> void merge_sort(vector<T>& a,int l,int r){
    if(r-l<=1) return; int m=(l+r)/2; merge_sort(a,l,m); merge_sort(a,m,r);
    vector<T> tmp; tmp.reserve(r-l); int i=l,j=m; while(i<m&&j<r) tmp.push_back(a[i]<=a[j]?a[i++]:a[j++]);
    while(i<m) tmp.push_back(a[i++]); while(j<r) tmp.push_back(a[j++]); copy(tmp.begin(),tmp.end(),a.begin()+l);
}
int main(){ vector<int>a={5,2,4,6,1,3}; merge_sort(a,0,a.size()); for(int x:a) cout<<x<<' '; }
