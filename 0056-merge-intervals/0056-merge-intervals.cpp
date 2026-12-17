class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n  = intervals.size();

        vector<vector<int>> merged;
        int top;

        for (int j = 0; j < n-1; j++){
            for (int i = 0; i < n-1-j; i++){
                if(intervals[i][0] > intervals[i+1][0]){
                    swap(intervals[i],intervals[i+1]);
                }
        }}

        merged.push_back(intervals[0]);
        top = 0;

        for (int i = 1; i < n; i++) {
            if(merged[top][1] >= intervals[i][0]){ 
                merged[top][1] = max(merged[top][1], intervals[i][1]);;
            }else{
                merged.push_back(intervals[i]);
                top++;
            }
        }

        return merged;
    }
};