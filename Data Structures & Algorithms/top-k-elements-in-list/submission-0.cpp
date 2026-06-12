class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        vector<int>result;
        int n = nums.size();

        // Count frequency
        for(int num : nums){
            if(mp[num]) mp[num]++;
            else mp[num] = 1;
        }
        // Add freq in bucket
        vector<vector<int>>bucket(n + 1);
        for(const auto& pair : mp){
            bucket[pair.second].push_back(pair.first);
        }

        // 
        for(int i = n; i>=0; i--){
            if(bucket[i].empty()) continue;
            for(int a : bucket[i]){
                if(k==0) break;
                result.push_back(a);
                k--;
            }
        }

        return result;


    }
};
