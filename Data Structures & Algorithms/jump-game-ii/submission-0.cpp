class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<long long> v(n,0);
        
        for(int i = n-2;i>=0;i--){
            long long minElement= INT_MAX;
            for(int j = i+1;j<=i+nums[i] && j < n;j++){
                minElement = min(minElement,v[j]);
            }
            v[i] = 1 + minElement;
        }
        return v[0];
    }
};