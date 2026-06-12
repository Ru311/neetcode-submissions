class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>>mp;

        for(const auto& s : strs){
            vector<int>freq(26,0);
            for(char c : s){
                freq[c-'a']++;
            }

            // convert freq vector into string cause vector cannot be hashed
            string key = "";
            for(int i=0; i<26; i++){
                key += ',' + to_string(freq[i]);
            }
            
            mp[key].push_back(s);
        }

        vector<vector<string>> result;

        for(const auto& pair : mp){
            result.push_back(pair.second);
        }

        return result;
    }
};
