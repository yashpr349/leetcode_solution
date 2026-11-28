class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int h = nums.size() -1;
        int l = 0;
        int m = l + (h-l)/2;
        while(l <= h){
            if(nums[m] == target){
                break;
            }else if(target > nums[m]){
                l = m+1;
                m = l + (h-l)/2;
            }else if(target < nums[m]){
                h = m-1;
                m = l + (h-l)/2;
            }
        }
        return m; 
    }
};