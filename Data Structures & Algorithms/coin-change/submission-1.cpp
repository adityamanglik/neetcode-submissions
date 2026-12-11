class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, 0);
        vector<int> coiner(coins);
        sort(coiner.begin(), coiner.end());
        for(int i = 1; i <= amount; ++i){
            int minVal = INT_MAX;
            for(const auto& coin:coiner){
                if(i - coin >= 0 and dp[i-coin] != -1){
                    minVal = min(dp[i-coin] + 1, minVal);
                }
            }
            if(minVal == INT_MAX)
                dp[i] = -1;
            else
                dp[i] = minVal;
        }
        return dp[amount];
    }
};
