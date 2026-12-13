#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    //for 2 input name , age
    pair<string,int>person;
    //2 way insert the element
    person=make_pair("Himanshu",21);

    //2nd way
    person.first="Himanshu";
    person.second=21;

    cout<<person.first<<" "<<person.second<<endl;


    // for 3 input name age weight
    pair<string,pair<int,int>>p;
    //p=make_pair("Hima",make_pair(22,56));
    //or
    p.first="Hima";
    p.second.first=22;
    p.second.second=56;
    cout<<p.first<<" "<<p.second.first<<" "<<p.second.second<<endl;

    return 0;
}