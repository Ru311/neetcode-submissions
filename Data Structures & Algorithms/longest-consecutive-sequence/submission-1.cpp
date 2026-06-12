class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int>mp;
        int max=0;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]=1;
        }

        for(int i=0; i<nums.size(); i++){
            int count=1;
            int num = nums[i];
            if(mp.find(num-1) != mp.end()){
                while(mp.find(num++) != mp.end()){
                    count++;
                }
            }
            if(count>max) max = count;
        }

        return max;
    }
};
