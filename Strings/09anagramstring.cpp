#include<bits/stdc++.h>
using namespace std;
int main(){
    
       int m=s.length();
        int n=t.length();
        if (m!=n) return false;
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        for(int i=0;i<m;i++) {
            if (s[i]!=t[i]) return false;
        }
        return true;
        
    return 0;
}