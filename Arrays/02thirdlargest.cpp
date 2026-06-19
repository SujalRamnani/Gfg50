#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={2, 4, 1, 3, 5};
    int n=arr.size();
    if (n<3) {
        cout<<-1;
        return 0;
    }
    int largest=INT_MIN;int slargest=INT_MIN;int tlargest=INT_MIN;
    for(int x:arr){
        if (x>=largest){
            tlargest=slargest;
            slargest=largest;
            largest=x;
        }
        else if (x>=slargest){
            tlargest=slargest;
            slargest=x;
        }
        else if (x>=tlargest) x=tlargest;
    }
    cout<<tlargest;
    return 0;
}