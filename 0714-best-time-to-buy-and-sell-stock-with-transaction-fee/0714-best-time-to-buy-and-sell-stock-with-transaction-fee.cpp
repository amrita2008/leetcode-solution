class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
       int n=prices.size();
       int aheadNotBuy, aheadBuy, curBuy, curNotBuy;
       aheadBuy=aheadNotBuy=0;
       for(int i=n-1;i>=0;i--){
            curNotBuy=max(prices[i]+aheadBuy,
                          0+aheadNotBuy);
            curBuy= max(-prices[i]-fee+aheadNotBuy,
                        0+aheadBuy);

            aheadBuy=curBuy;
            aheadNotBuy=curNotBuy;                         
       }
       return aheadBuy;
    }
};