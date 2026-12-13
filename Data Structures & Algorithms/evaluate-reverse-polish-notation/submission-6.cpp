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
            else st.push(calculate(s));
        }
        return st.top();
    }
    int calculate(string s) {
        int num = 0;
        int fact = 1;
        if(s[0] == '-') {
            fact = -1;
            s.erase(s.begin(), s.begin() + 1);
            cout << s;
        }
        for(int i = 0; i < s.size(); i++) {
            num += (s[i] - '0') * pow(10, s.size() - i - 1);
        }
        return num * fact;
    }
};
