class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {
        int ans = 0 , mini = INT_MAX , dif = 0;
        int n = prices.size();
        for(int i = 1 ; i < n ; i++)
        {
            mini = min(mini, prices[i-1]);
            dif = prices[i] - mini;
            ans = max(ans,dif);
        }
        return ans;
    }
};