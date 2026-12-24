class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> res;
        sort(intervals.begin(),intervals.end(),[](const vector<int>& a,const vector<int>& b){
            return a[0] < b[0];
        });
        int n = intervals.size();
        vector<vector<int>> nInt;
        auto curr = intervals[0];
        for(int i =0;i<n-1;i++){
            int j = i +1;
            if(curr[1] < intervals[j][0]){
                nInt.push_back(curr);
                curr = intervals[j];
            }
            else {
                curr[0] = min(curr[0],intervals[j][0]);
                curr[1] = max(curr[1],intervals[j][1]);
            }
        }
        nInt.push_back(curr);
        return nInt;
    }
};
