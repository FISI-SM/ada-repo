#include <bits/stdc++.h>
using namespace std; vector<int> naive(const string&T,const string&P){vector<int>ans; for(int s=0;s+P.size()<=T.size();s++) if(T.compare(s,P.size(),P)==0) ans.push_back(s); return ans;} int main(){auto v=naive("abababa","aba"); for(int x:v)cout<<x<<' ';}
