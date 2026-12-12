#include<iostream>
#include<bits/stdc++.h>
using namespace std;

//duplicate elewment are allowed 
//stores in sorted order
//it we delete one element , if present 2 times it will delete all the elements
int main(){
    multiset<int>s;
    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(10);
    s.erase(10);
    for(auto it=s.begin();it != s.end(); it++){
        cout<<*it<<" ";
    }
    return 0;
}