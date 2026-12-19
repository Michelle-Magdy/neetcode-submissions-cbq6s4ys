class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int l =0,r = nums.size() -1, minI = INT_MAX, maxI = INT_MIN;
        while(l<=r){
            int mid = (l + r)/2;
            if(target <= nums[mid]){
                r = mid - 1 ;
            }else{
                l = mid +1;
            }
            if(target == nums[mid]) minI =min(minI,mid);
        }
        l = 0,r = nums.size() -1;
        while(l<=r){
            int mid = (l + r)/2;
            if(target < nums[mid]){
                r = mid - 1 ;
            }else{
                l = mid +1;
            }
            if(target == nums[mid]) maxI =max(maxI,mid);
        }
        return {minI == INT_MAX? -1 : minI,maxI == INT_MIN? -1: maxI};
    }
};