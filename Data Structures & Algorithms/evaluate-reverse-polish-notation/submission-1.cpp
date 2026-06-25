class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int a, b;
        for(auto &i : tokens)
        {
            if(i == "+" || i == "-" || i == "*" || i == "/")
            {
                a = st.top();
                st.pop();
                b = st.top();
                st.pop();
                if(i == "+") st.push(b + a);
                if(i == "-") st.push(b - a);
                if(i == "*") st.push(b * a);
                if(i == "/") st.push(b / a);
            }
            else st.push(stoi(i));
        }
        return st.top();
    }
};
