#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={9, 4, -2, -1, 5, 0, -5, -3, 2};
    int a=arr.size();
        vector<int> pos;vector<int> neg;
        for(int i=0;i<a;i++){
            if (arr[i]>=0) pos.push_back(arr[i]);
            else neg.push_back(arr[i]);
        }
        
        int m=pos.size();int n=neg.size();
        vector<int> ans;int i=0,j=0;
        while(i<m && j<n){
            ans.push_back(pos[i]);
            i++;
            ans.push_back(neg[j]);
            j++;
        }
        if (j==n){
            while(i<m) {
              ans.push_back(pos[i]);
            i++;  
            }
        }
        
        if (i==m){
            while(j<n){
                 ans.push_back(neg[j]);
            j++;
                
            }
        }
        arr=ans;
        for(int x:arr) cout<<x<<" ";
    return 0;
}