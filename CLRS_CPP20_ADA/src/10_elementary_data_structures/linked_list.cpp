#include <bits/stdc++.h>
using namespace std; struct Node{int key; Node*next=nullptr;}; Node* search(Node*h,int k){for(;h;h=h->next)if(h->key==k)return h; return nullptr;} void insert_front(Node*&h,int k){h=new Node{k,h};} int main(){Node*h=nullptr; insert_front(h,2); insert_front(h,1); cout<<(search(h,2)!=nullptr);}
