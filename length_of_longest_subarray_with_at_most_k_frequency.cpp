#include<bits/stdc++.h>
using namespace std;

int maxSubarrayLength(vector<int> &arr, int k){
    int n=arr.size();
    unordered_map<int,int>m;
    int start=0;
    int end=0;
    int len=0;
    while(end<n){
        m[arr[end]]++;
        while(m[arr[end]]>k){
            m[arr[start]]--;
            start++;
        }
        len=max(len,end-start+1);
        end++;
    }
    return len;
}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k;
    cin>>k;
    cout<<maxSubarrayLength(arr,k)<<endl;
}