class Solution {
public:
    int oneBits(int start){
        int count = 0;
        int num = start;
        while(num != 0){
            if(num%2)
                ++count;
            num /= 2;
        }
        return count;
    }
    vector<int> countBits(int n) {
        vector<int> ans(n+1, 0);
        for(int i = 1; i <= n; ++i){
            ans[i] = oneBits(i);
        }
        return ans;
    }
};
