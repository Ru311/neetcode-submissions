class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        int start = 0;
        int end = n-1;

        while(start <= end){
            if(!isAlphaNum(s[start])){
                start++;
            }
            else if(!isAlphaNum(s[end])){
                end--;
            }
            else if(tolower(s[start]) != tolower(s[end])){
               return false;
            }
            else{
                start++;
                end--;
            }
        }

        return true;

    }

    bool isAlphaNum(char c){
        return (
        c >= 'A' && c <= 'Z' ||
        c >= 'a' && c <= 'z' ||
        c >= '0' && c <= '9'
        );
    }
};
