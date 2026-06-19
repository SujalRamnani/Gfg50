class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int m=s.length();
        unordered_map<char,char> mp1;
        unordered_map<char,char> mp2;

        for(int i=0;i<m;i++){
            char ch1=s[i];
            char ch2=t[i];
if (mp1.find(ch1)!=mp1.end() && mp1[ch1]!=ch2 || mp2.find(ch2)!=mp2.end() && mp2[ch2]!=ch1) return false; //ch1 map mein present hai aur ch2 se map nhi hai ya fir ch2 map mein present hai aur ch1 se map nhi hai toh return false kardo
            else{
                ///map  kardo ch1 ko ch2 ke saath aur ch2 ko ch1 ke saath
                mp1[ch1]=ch2;
                mp2[ch2]=ch1;
            }
        }
        return true;
    }
};