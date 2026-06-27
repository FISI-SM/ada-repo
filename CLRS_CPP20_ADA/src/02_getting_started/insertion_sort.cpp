#include <bits/stdc++.h>
using namespace std;
template<class T> void insertion_sort(vector<T>& a){
    for(size_t j=1;j<a.size();++j){ T key=a[j]; size_t i=j; while(i>0 && a[i-1]>key){ a[i]=a[i-1]; --i; } a[i]=key; }
}
int main(){ vector<int>a={5,2,4,6,1,3}; insertion_sort(a); for(int x:a) cout<<x<<' '; }
