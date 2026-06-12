class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        int n = nums.size();
        int low = 0, high = n-1;

        while(high>low){
            int sum = nums[high] + nums[low];
            if(sum < target) low++;
            else if(sum > target) high--;
            else{
                return {low+1, high+1};
            }  
        }

        return {};
    }
};
