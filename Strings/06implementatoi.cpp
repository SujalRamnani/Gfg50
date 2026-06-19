#include<bits/stdc++.h>
using namespace std;
int main(){
    string s="49";
    int n=s.length();
        int i=0;
        long long ans=0;int sign=1;
        while(i<n && s[i]==' ')i++;
        if (s[i]=='+' || s[i]=='-') {
            if (s[i]=='-') sign=-1;
            else if (s[i]=='+') sign=1;
            i++;
        }
        while(s[i]>='0' && s[i]<='9'){
            ans=ans*10+(s[i]-'0');
            if (sign*ans>=INT_MAX) return INT_MAX;
            if (sign*ans<=INT_MIN) return INT_MIN;
            i++;
        }
        cout<< (int)(sign*ans);

    return 0;
}