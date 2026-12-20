#include<bits/stdc++.h>
using namespace std;

int minSubarrayLen(vector<int> &arr, int target){
    int n=arr.size();
    int left=0;
    int sum=0;
    int minLen=INT_MAX;
    for(int right=0;right<n;right++){
        sum+=arr[right];
        while(sum>=target){
            int len=right-left+1;
            minLen=min(minLen,len);
            sum-=arr[left];
            left++;
        }
    }
    return minLen==INT_MAX ? 0 : minLen;
}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int target;
    cin>>target;
    cout<<minSubarrayLen(arr,target)<<endl;
    return 0;
}