#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={12, 35, 1, 10, 34, 1};
    int n=arr.size();
        int largest=INT_MIN;int slargest=INT_MIN;
        if (arr.size()<2) {
            cout<<-1;
            return 0;
        }
        for(int i=0;i<n;i++){
            if (arr[i]>=largest){
                slargest=largest;
                largest=arr[i];
            }
            else if (arr[i]>=slargest) slargest=arr[i];
        }
        cout<< slargest;
    return 0;
}