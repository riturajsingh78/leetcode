class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int n = prices.size();
        int i = 0, j = 0;
          
        int maxDiff = 0;
        
        while(j < n-1){
            if(prices[i] < prices[j+1]){
              int   diff = prices[j+1] - prices[i];
                maxDiff = max(diff,maxDiff);
                j++;
            }
            else{
                j++;
                i=j;
            }

        }
            if (maxDiff > 0) return maxDiff;
            else return 0;
        }
    
};