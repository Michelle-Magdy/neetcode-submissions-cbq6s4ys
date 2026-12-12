class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        int l=0,r=0,sum =0,maxSum=-1;
        while(r < n){
            int tempSum = sum + nums[r];
            if(tempSum < 0){
                l= ++r;
                sum = 0;
            }else{
                sum = tempSum;
                maxSum = max(maxSum,sum);
                r++;
            }
        }
        return maxSum;
    }
};
