class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(string s: tokens) {
            if(s == "+" || s == "-" || s == "*" || s == "/") {
                int y = st.top(); st.pop();
                int x = st.top(); st.pop();
                if(s == "+") st.push(x + y);
                else if(s == "-") st.push(x - y);
                else if(s == "*") st.push(x * y);
                else st.push(x / y);
            }
            else st.push(stoi(s));
        }
        return st.top();
    }
};
