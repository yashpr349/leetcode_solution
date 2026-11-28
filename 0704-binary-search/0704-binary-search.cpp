class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low =0 ;
        int high = nums.size()-1;
        int mid = low+ (high-low)/2;
        int index = -1;

        while(low <= high){
            if(nums[mid] == target){
                index = mid;
                break;
            }else if(nums[mid] < target){
                low = mid +1;
                mid = low+ (high-low)/2;
            }else if(nums[mid] > target){
                high = mid - 1;
                mid = low + (high-low)/2;
            }
        }
        return index;
    }
};