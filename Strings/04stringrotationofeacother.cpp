#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;getline(cin,s);
    string t;getline(cin,t);

    string temp=s+s;
    if (temp.find(t)!=string::npos) {
        cout<<"Yes rotation of each other";
        return 0;
    }
    else cout<<"Not rotation of each other";
    return 0;
}