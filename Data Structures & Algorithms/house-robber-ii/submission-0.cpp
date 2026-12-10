class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size() == 1)
            return nums[0];
        if(nums.size() == 2)
            return max(nums[0], nums[1]);
        // pick first house, cannot pick last house
        vector<int> house;
        house.assign(nums.begin(), nums.end() - 1);
        vector<int> dp(house.size());
        dp[0] = house[0];
        dp[1] = max(house[0], house[1]);
        for(int i = 2; i < house.size(); ++i)
            dp[i] = max(dp[i-1], dp[i-2] + house[i]);
        int maxVal = dp[dp.size() - 1];
        // pick last house, cannot pick 
        house.assign(nums.begin() + 1, nums.end());
        fill(dp.begin(), dp.end(), 0);
        dp[0] = house[0];
        dp[1] = max(house[0], house[1]);
        for(int i = 2; i < house.size(); ++i)
            dp[i] = max(dp[i-1], dp[i-2] + house[i]);
        maxVal = max(maxVal, dp[dp.size() - 1]);
        return maxVal;
    }
};
