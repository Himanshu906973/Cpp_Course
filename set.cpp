//set
//It stores value in sorted order
//it stores only unique value
//insertion,delection and search operations have log(n) times 
//Generally implemented using red black tree or avl tree
//we can also sort it in descending order using greater<type>

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    set<int>s;
    //in descending order
    //set<int, greater<int>>s;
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

    //search the element in set using find()
    if(s.find(50) != s.end()){
        cout<<"Present\n";
    }else {
        cout<<"Absent";
    }
    //or
    //count() - count of that number
    cout<<s.count(12)<<endl;

    if(s.count(50)){
        cout<<"presnt\n";
    }else {
        cout<<"absent\n";
    }

    
    return 0;
}