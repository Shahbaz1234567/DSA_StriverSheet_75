class Solution {
public:
/*

//  brute force:choose a pair(i,j) that we can buy that day when price is lower and sell at that day when price is higher and add them in current profit after that we can tranverse the left side of(i) this pair and right side of(j) this pair and add them in current profit then to find max of all those current profit

int stockPrice(vector<int>&price,int s, int e){
    if(e<=s)return 0;
long long profit=0;
    for(int i=s;i<e;i++){
        for(int j=i+1;j<=e;j++){
            if(price[j]>price[i]){
              long long  curr_profit=price[j]-price[i]+stockPrice(price,s,i-1)+stockPrice(price,j+1,e);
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

     // optimal solution -----
     
int profit=0;
 for(int i=1;i<n;i++){
    if(prices[i]>prices[i-1])
    {
        profit+=(prices[i]-prices[i-1]); // when price reaches at local minima and local maxima add them into profit
    }
    
 }
 return profit;

    }
};