#include<bits/stdc++.h>
using namespace std;
int main(){
    int m=s1.length();int n=s2.length();
        int i=m-1;int j=n-1;
        int carry=0;string ans="";
        while(i>=0 || j>=0){
            int num1s=0;
            if (i>=0 && s1[i]=='1') num1s++;
            if (j>=0 && s2[j]=='1' ) num1s++;
            
            if (carry+num1s==0){
                ans+='0';
                carry=0;
            }
            else if (carry+num1s==1){
                ans+='1';
                carry=0;
                
            }
            else if (carry+num1s==2){
                ans+='0';
                carry=1;
                
            }
            else if (carry+num1s==3){
                ans+='1';
                carry=1;
                
            }
            i--;j--;
        }
        if (carry==1) ans+=to_string(carry);
        reverse(ans.begin(),ans.end());
        //remove leading zeros
        int k=0;
        while(k<ans.length()-1 && ans[k]=='0') k++;
        return ans.substr(k);
    return 0;
}