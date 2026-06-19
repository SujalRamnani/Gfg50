#include<bits/stdc++.h>
using namespace std;
int main(){
    string s="222.111.111.111";
    int n=s.length();int dots=0;
    for(int i=0;i<n;i++){
        string num="";
        while(i<n && s[i]!='.'){
            if (!isdigit(s[i])) return false;
            num+=s[i];
            i++;
        }
        if (s[i]=='.') dots++;

        ///2 dots nhi hone chahiye aur leading zeros nhi hone chahiye
        if (num=="") return false;
        if (num.length()>1 && num[0]=='0') return false;
        int ans=stoi(num);
        if (ans>255) return false;


    }
    if (dots==3)  return true;
    return false;

    return 0;
}