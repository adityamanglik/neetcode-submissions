class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        // sort by start time
        sort(intervals.begin(), intervals.end(), [](const vector<int>& lhs, const vector<int>& rhs){
            return lhs[0] < rhs[0];
        });
        for(auto vec:intervals){
            for(auto val:vec)
                cout<<val<<"\t";
            cout<<"\n";
        }
        
        vector<vector<int>> ans;
        ans.push_back(intervals[0]);
        int top = 0;
        for(int i = 1; i < intervals.size(); ++i){
            // if start2 <= end1 --> merge
            if(intervals[i][0] <= ans[top][1]){
                ans[top][1] = max(ans[top][1], intervals[i][1]);
                continue;
            }
            else{
                ans.push_back(intervals[i]);
                ++top;
            }
        }
        return ans;
    }
};
