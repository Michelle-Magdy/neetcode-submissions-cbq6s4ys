class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int ans = 0,n= intervals.size();
        sort(intervals.begin(),intervals.end(),[](const vector<int>& a,const vector<int>& b){
            return a[0] < b[0];
        });
        auto curr = intervals[0];
        for(int j =1;j<n;j++){
            if(!(curr[1] <= intervals[j][0]) && !(curr[0] >= intervals[j][1])){
                if(curr[1] > intervals[j][1]){
                    curr = intervals[j];
                }
                ans++;
            }else{
                curr = intervals[j];
            }
        }
        return ans;
    }
};
