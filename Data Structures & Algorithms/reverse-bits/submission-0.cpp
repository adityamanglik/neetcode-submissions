class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t ans = 0;
        int i = 0, j = 31;
        while(n != 0){
            int bit = n%2;
            n/=2;
            if(bit)
                ans |= (1<<j);
            --j;
        }
        return ans;
    }
};
