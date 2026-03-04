#include<iostream>
using namespace std;

int main(){
    // int a=4,b=8;
    // cout<<(a&b)<<endl;
    // cout<<(a|b)<<endl;
    // cout<<(a^b)<<endl; 
    cout<<(10<<2)<<endl;
    cout<<(10>>1)<<endl;
    // cout<<(a>>b)<<endl

    return 0;
}





class Solution {
public:
    int maxProfit(vector<int>& prices) {
      int maxProfit=0;
      int bestBuy=prices[0];

      for(int i=1;i<prices.size();i++){
        if(prices[i]>bestBuy){
            maxProfit=max(maxProfit,prices[i]-maxProfit);
        }
        bestBuy=min(bestBuy,prices[i]);
      }
      return maxProfit;
    }
};