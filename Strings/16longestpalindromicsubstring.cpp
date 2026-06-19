class Solution {
  public:
  int length(int i,int j,string s){
      int len=0;
      while(i>=0 && j<s.length()){
          if (s[i]==s[j]){
              len+=2;
              i--; //i piche jayega
              j++; //j aage jayega
              
          }
          else break;
          
      }
      return len;
  }
    string getLongestPal(string &s) {
        // code here
        int n=s.length();
        int maxLen=1; //1 character toh hoga n
        int start=0;
        for(int i=1;i<n;i++){
           
            int len=1+length(i-1,i+1,s);
            if (len>maxLen){
                maxLen=len;
                start=i-len/2;
            }
        }
        
        for(int i=1;i<n;i++){
            int len=length(i-1,i,s);
            if (len>maxLen){
                 maxLen=len;
                start=i-len/2;
            }
        }
        
        return s.substr(start,maxLen);
    }
};