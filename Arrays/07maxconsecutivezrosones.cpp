#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={0, 1, 0, 1, 1, 1, 1};
    int n=arr.size();
        int maxiZero=0;int countZero=0;int countOne=0;int maxiOne=0;
        for(int i=0;i<n;i++){
            if (arr[i]==0) countZero++;
            else if (arr[i]==1) countZero=0;
            maxiZero=max(maxiZero,countZero);
            
        }
        
         for(int i=0;i<n;i++){
            if (arr[i]==1) countOne++;
            else if (arr[i]==0) countOne=0;
            maxiOne=max(maxiOne,countOne);
            
        }
        int ans=max(maxiOne,maxiZero);
        cout<<ans;          
    return 0;

}