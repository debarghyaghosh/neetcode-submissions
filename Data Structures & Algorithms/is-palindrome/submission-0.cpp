class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0, j = s.size() - 1;
        while(i < j)
        {
            s[i] = tolower(s[i]), s[j] = tolower(s[j]);
            if((!isalnum(s[i]) && !isalnum(s[j])) || (isalnum(s[i]) && s[i] == s[j])) i++, j--;
            else if(isalnum(s[i]) && !isalnum(s[j])) j--;
            else if(!isalnum(s[i]) && isalnum(s[j])) i++;
            else return false;
        }
        return true;
    }
};
