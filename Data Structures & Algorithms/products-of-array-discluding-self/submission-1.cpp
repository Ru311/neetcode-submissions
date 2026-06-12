class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // vector<int>prev_p(nums.size());
        // vector<int>next_p(nums.size());
        // vector<int>result(nums.size()); 
        // int n = nums.size();
        
        // prev_p[0] = 1;
        // next_p[n-1] = 1;
        // for(int i=1; i<nums.size(); i++){
        //     prev_p[i] = nums[i-1]*prev_p[i-1];
        //     next_p[n-1-i] = nums[n-i]*next_p[n-i];
        // }

        // for(int i=0; i<nums.size(); i++){
        //     result[i] = prev_p[i]*next_p[i];
        // }

        // return result;

        int n = nums.size();
        vector<int>result(n,1);

        for(int i=1; i<n; i++){
            result[i] = result[i-1]*nums[i-1];
        }
        int postfix = 1;
        for(int i = n-1; i>=0; i--){
            result[i] = result[i]* postfix;
            postfix = postfix*nums[i];
        }

        return result;
         
    }
};
