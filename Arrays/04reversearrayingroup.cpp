#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={1,2,3,4,5};
    int n=arr.size();int k=3;
    if (k>=n){
        reverse(arr.begin(),arr.end());
        for(int x:arr) cout<<x<<" ";
        return 0;
    }

    for(int i=0;i<n;i+=k){
        int end=min(i+k,n);
        reverse(arr.begin()+i,arr.begin()+end);
    }
    for(int x:arr) cout<<x<<" ";
    return 0;
}