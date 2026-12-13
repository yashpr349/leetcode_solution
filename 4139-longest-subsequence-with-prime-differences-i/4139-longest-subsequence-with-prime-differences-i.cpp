class Solution {
public:
    bool isprime(int x){
            if (x < 2){
                return false;
            }

            for(int i = 2; i*i <= x; i++){
                if(x%i == 0){
                    return false;
                }
            }

            return true;
        }
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        vector<int> o = {};
        int p_i = 0;
        o.push_back(nums[p_i]);

        for(int i = 1; i<n;i++){
            if(isprime(i-p_i)){
                o.push_back(nums[i]);
                p_i = i;
            }
        }
        
        return o.size();
    }
};