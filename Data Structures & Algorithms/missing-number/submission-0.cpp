class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int ans;
        if(nums.size() == 1){
            if(nums[0] == 0)
                return 1;
            return 0;
        }
        // take xor of all values in array
        int val = nums[0]^nums[1];
        for(int i = 2; i < nums.size(); ++i){
            val ^= nums[i];
        }
        // take xor of all vals from 0 to n
        int val2 = 0;
        for(int i = 1; i <= nums.size(); ++i){
            val2 ^= i;
        }
        // cout<<val<<" "<<val2<<" "<<(val^val2);
        return val^val2;
    }
};
