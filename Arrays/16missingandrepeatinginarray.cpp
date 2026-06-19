#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={4, 3, 6, 2, 1, 1};
    int n=arr.size();
        vector<int> ans;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++) mp[arr[i]]++;
        int repeating=-1;
        for(auto it:mp){
            if (it.second==2) {
                 repeating=it.first;
                 ans.push_back(repeating);
            }
        }
        
        long long originalSum=1LL*n*(n+1)/2;
        long long sum=0;
        for(int i=0;i<n;i++) sum+=arr[i];
        int missing=originalSum-sum+repeating;
        ans.push_back(missing);
         for(int x:ans) cout<<x<<" ";
    return 0;
}