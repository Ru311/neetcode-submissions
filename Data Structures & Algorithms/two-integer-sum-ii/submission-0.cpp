class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        int n = nums.size();
        int low = 0, high = n-1;
        vector<int>result;
        while(high>low){
            int sum = nums[high] + nums[low];
            if(sum == target){
                result.push_back(low + 1);
                result.push_back(high + 1);
                break;
            }  
            if(sum<target) low++;
            else if(sum>target) high--;
        }

        return result;
    }
};
