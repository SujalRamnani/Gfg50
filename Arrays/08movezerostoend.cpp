#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={1, 2, 0, 4, 3, 0, 5, 0};
    int n=arr.size();
        int i=-1;
        for(int j=0;j<n;j++){
            if (arr[j]==0){
                //pehla zero milgya
                i=j;
                break;
            }
        }
        if (i<0) return 0;
        
        for(int j=i+1;j<n;j++){
            if (arr[j]!=0){
                swap(arr[i],arr[j]);
                i++;
            }
        }

        for(int x:arr) cout<<x<<" ";
    return 0;
}