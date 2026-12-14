class Solution {
public:
    int calc(string s){
        if (s.length() == 0 or s.length() == 1)
            return s.length();
        int i = 0;
        int j = 0;
        int maxLen = 1;
        map<char, int> tracer;
        tracer[s[i]] = i;
        while(i < s.length() and (j+1) < s.length()){
            // expand window
            j += 1;
            if(tracer.find(s[j]) != tracer.end()){
                // contract window until no duplicates
                i = max(i, tracer[s[j]] + 1);
            }
            tracer[s[j]] = j;
            // check and update size
            if((j - i + 1) > maxLen)
                maxLen = j - i + 1;
        }
        // if(j == s.length())
        //     if((j - i) > maxLen)
        //         maxLen = j - i;
        return maxLen;
    }
    int lengthOfLongestSubstring(string s) {
        int val1 = calc(s);
        // reverse(s.begin(), s.end());
        // int val2 = calc(s);
        // return max(val1, val2);
        return val1;
    }
};
