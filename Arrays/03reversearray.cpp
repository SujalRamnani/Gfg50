#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={1, 4, 3, 2, 6, 5};
    // reverse(arr.begin(),arr.end());
    // for(int x:arr) cout<<x<<" ";

    int n=arr.size();
        int i=0,j=n-1;
        while(i<j){
            swap(arr[i],arr[j]);
            i++;j--;
            
        }
        for(int x:arr) cout<<x<<" ";

    return 0;
}