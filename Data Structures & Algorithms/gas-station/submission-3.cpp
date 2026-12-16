class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        // find deficits == gas - cost
        vector<int> deficit(gas.size(), 0);
        int running_sum = 0;
        for(int i = 0; i < gas.size(); ++i){
            deficit[i] = gas[i] - cost[i];
            running_sum += deficit[i];
        }
        if(running_sum < 0)
            return -1;
        // find valid point using 2 pointer
        int i = 0, j = 0, sum = 0;
        while(i < deficit.size() and j < deficit.size()){
            sum += deficit[j];
            if(sum < 0){
                i = j + 1;
                sum = 0;
            }
            ++j;
        }
        // if(i == deficit.size())
            // --i;
        return i;
        // edge case : one station
        // edge case : everything 0 --> Done
        // 
    }
};
