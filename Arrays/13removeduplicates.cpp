#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={2, 2, 2, 2, 2};
    set<int> st;
        vector<int> ans;
        for(int i=0;i<arr.size();i++) st.insert(arr[i]);
        for(auto it:st) ans.push_back(it);

        for(int x:ans) cout<<x<<" ";
       
        
    return 0;
}