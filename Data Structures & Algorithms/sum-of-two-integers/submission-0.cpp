class Solution {
public:
    int getSum(int a, int b) {
        uint32_t ans = 0;
        // iterate through 0 --> 30 bits
        int carry = 0;
        for(int i = 0; i < 32; ++i){
            int abit = (a >> i) & 1;
            int bbit = (b >> i) & 1;
            int xorval = abit xor bbit xor carry;
            carry = (abit and bbit) or (carry and (abit xor bbit));
            ans |= (xorval<<i);
        }
        return ans;
        // calc xor and AND for every bit
        // set sign bit at end
    }
};
