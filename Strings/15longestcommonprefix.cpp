#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<string> arr={"flower","flow","flight"};
    int n=arr.size();
        sort(arr.begin(),arr.end());
        string ans="";
     ///you got first and last string from s vector..compare them character by character
        string first=arr[0];string last=arr[n-1];
        for(int i=0;i<first.size();i++){
            if (first[i]!=last[i]) break;
           else ans+=first[i];

        }
        return ans;
    return 0;
}