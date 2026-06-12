class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!= t.size()) return false;
        int n = s.size();

        vector<int>s_vals(26,0);
        vector<int>t_vals(26,0);

        for(int i = 0; i<n; i++){
            s_vals[s[i]- 'a']++;
            t_vals[t[i]- 'a']++;
        }
        if(s_vals != t_vals ) return false;
        return true;

    // You can also solve this with just one array, ++ for s & -- for t. At the end it should be zero

    }
};
