class Solution {
public:
    string largestNumber(vector<int>& nums) {
        int n = nums.size();
    
        for(int i = 0;i<n;i++){
            for(int j = 0; j<n-1-i;j++){
                if(
                    (to_string(nums[j+1])+to_string(nums[j])) 
                        >
                    (to_string(nums[j])+to_string(nums[j+1]))
                    )
                    {
                        swap(nums[j] , nums[j+1]);
                }
            }
        }
        
        string output = "";
        for(int i = 0;i<n;i++){
            output = output + to_string(nums[i]);
        }

        if(output[0] == '0'){
            return "0";
        }

        return output;

    }
};