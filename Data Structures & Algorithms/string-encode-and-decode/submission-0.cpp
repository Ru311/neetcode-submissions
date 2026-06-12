class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "";
        for(string str : strs){
            encoded = encoded + to_string(str.size())+ '#' + str;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        int i = 0;
        vector<string> ans;
        while(i<s.size()){
            string len = "";
            while(s[i] != '#'){
                len += s[i++];
            }
            int  j = i+1;
            string res = "";
            while(j<= i+stoi(len)){
                res += s[j++];
            }
            ans.push_back(res);
            i=j;
        }
        return ans;
    }
};
