//it stores unique elements
//stores data in unordered way
//all operations take O(1)
//implemented using hashing
//if we want to store duplicate element then use unordered_multiset
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    unordered_set<int>s;
    //in descending order
    //unordered_set<int, greater<int>>s;
    s.insert(12);
    s.insert(40);
    s.insert(50);
    s.insert(12);
    s.insert(50);
    s.insert(200);

    //delete the element
    s.erase(200);
    for(auto it=s.begin();it != s.end();it++){
        cout<<*it<<endl;
    }
    return 0;
}
