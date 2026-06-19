#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> prices={7, 10, 1, 3, 6, 9, 2};
     int n=prices.size();
        int bestBuy=prices[0];
        int maxProfit=0;
        for(int i=0;i<n;i++){
            if (prices[i]>bestBuy){
                int profit=prices[i]-bestBuy;
                maxProfit=max(maxProfit,profit);
            }
            else bestBuy=min(prices[i],bestBuy);
        }
        cout<< maxProfit;
    return 0;
}