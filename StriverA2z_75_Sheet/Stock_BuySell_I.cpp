// https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
class Solution {
public:
/*
int stockPrice(vector<int>&price,int s, int e){
    if(e<=s)return 0;
int profit=0;
    for(int i=s;i<e;i++){
        for(int j=i+1;j<=e;j++){
            if(price[j]>price[i]){
              int  curr_profit=price[j]-price[i];
              profit=max(profit,curr_profit);
            }
        }
        
    }
    return profit;
}
*/
    int maxProfit(vector<int>& prices) {
         int n=prices.size();

     // return stockPrice(prices,0,n-1);

   //  -- optimal solution:

     int lowest_price=INT_MAX;
int profit=0,max_profit=0;

     for(int i=0;i<n;i++){
        if(prices[i]<lowest_price){
            lowest_price=prices[i];
        }
        profit=prices[i]-lowest_price;

        max_profit=max(max_profit,profit);
     }
return max_profit;
    }
};