#include<bits/stdc++.h>
using namespace std;
int main(){
     //Uppercase → Lowercase  ch = ch - 'A' + 'a';
       
      // Lowercase → Uppercase   ch = ch - 'a' + 'A';
      
    ////uppeercase ko lower mein->ch=ch-'A'+'a'
    unordered_map<char,int> mp;
    for(int i=0;i<s.length();i++){
        char ch=s[i];
        if (ch>='A' && ch<='Z') ch=ch-'A'+'a';
        if (ch>='a' && ch<='z') mp[ch]++;
    }
    if (mp.size()==26) return true;
    return false;
    return 0;
}