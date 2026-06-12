class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // unordered_map<int,int> mp;
        // for(int i=0; i<nums.size(); i++){
        //     if(mp.find(nums[i])!=mp.end()) return true;
        //     mp[nums[i]] = i;
        // }
        // return false;

        // unordered_set<int> seen;
        // for(int num : nums){
        //     if(seen.count(num)) return true;
        //     seen.insert(num);
        // }
        // return false;

        // unordered_set<int> seen;
        // for(int num : nums){
        //     int prev_count = seen.size();
        //     seen.insert(num);
        //     int curr_count = seen.size();
        //     if(prev_count == curr_count) return true;
        // }
        // return false;

        unordered_set<int> seen;
        for(int num : nums){
            seen.insert(num);
        }
        return nums.size() != seen.size();
    
    }
};