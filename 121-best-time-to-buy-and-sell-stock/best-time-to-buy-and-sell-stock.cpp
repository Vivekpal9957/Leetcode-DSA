class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n  = prices.size();
        int mini = prices[0]; 
        int ans = 0;
        for(int i=0; i<n; i++){

            int profit = prices[i] - mini;

            mini = min(mini, prices[i]);

            
            
           ans = max(ans,profit);
        }
       

       return ans;
       

    }
};