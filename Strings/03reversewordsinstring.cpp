#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    stringstream ss(s);
    string token="";
    string ans="";
    while(ss>>token){
        ans=token+" "+ans;
    }
   ans=ans.substr(0,ans.length()-1);
   cout<<ans;
    return 0;
}