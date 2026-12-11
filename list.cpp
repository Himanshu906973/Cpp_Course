#include<iostream>
#include<bits/stdc++.h>
using namespace std;

//push_back(), push_front()
//pop_back(), pop_front()
//size()
//iterator

int main(){
    list<int>l;
    l.push_back(10);
    l.push_back(20);
    l.push_back(30);
    l.push_back(40);
    l.push_front(15);
    //l.pop_back();
    cout<<l.front()<<" "<<l.back()<<endl;
    cout<<l.size()<<endl;

    for(auto it=l.begin();it != l.end();it++){
        cout<<*it<<" ";
    }

    //reverse iterator
    
    for(auto it=l.rbegin();it != l.rend();it++){
        cout<<*it<<" ";
    }
    return 0;
}