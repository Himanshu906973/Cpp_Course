#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Person {
    public:
    int age;
    string name;

    bool operator < (const Person & other) const {
        return age<other.age;
    }
};
int main(){
    set<Person>s;
    Person p1,p2,p3;
    p1.age=21, p1.name="Himanshu";
    p2.age=20, p2.name="Hima";
    p3.age=27, p3.name="Himan";
    s.insert(p1);
    s.insert(p2);
    s.insert(p3);
    for(auto it=s.begin() ; it != s.end();it++){
        cout<<it->age<<" "<<it->name<<endl;
    }
    return 0;
}