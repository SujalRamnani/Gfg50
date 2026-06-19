#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={10, 3, 5, 6, 20};
     sort(arr.begin(), arr.end());

int n = arr.size();

int op1 = arr[n-1] * arr[n-2] * arr[n-3]; //last ke teen elements
int op2 = arr[0] * arr[1] * arr[n-1];//first ka 2 negative aur last wala

int ans= max(op1, op2);
cout<<ans;
    return 0;
}