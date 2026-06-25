class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for(auto &i : strs)
        {
            ans += to_string(i.size()) + "#" + i; 
        }
        //2#we3#say1#:3#yes10#!@#$%^&*()
        return ans;
    }

    vector<string> decode(string s) {
        int n = s.size(), i = 0;
        vector<string> v;
        while(i < n - 1)
        {
            int len = 0;
            if(isdigit(s[i]))
            {
                while(s[i] != '#')
                {
                    len = len * 10 + (s[i] - '0');
                    i++;
                }
                v.push_back(s.substr(i + 1, len));
                i += len + 1;
            }
        }
        return v;
    }
};
