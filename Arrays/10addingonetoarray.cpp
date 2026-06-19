#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={9,9,9};
    int n=arr.size();
    int carry=1;
    vector<int> ans;
    for(int i=n-1;i>=0;i--){
        if (arr[i]+carry<=9){
            ans.push_back(arr[i]+carry);
            carry=0;

        }
        else if (arr[i]+carry>9){
            ans.push_back(0);
            carry=1;
        }
    }
    //last mein agar carry bach gye
    if(carry==1) ans.push_back(1);
    reverse(ans.begin(),ans.end());
    for(int x:ans) cout<<x<<" ";
    return 0;
}