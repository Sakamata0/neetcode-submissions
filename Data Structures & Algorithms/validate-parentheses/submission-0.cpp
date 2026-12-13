class Solution {
public:
    bool isValid(string s) {
        stack<char> par;
        unordered_map<char, char> opening = {
            {')', '('},
            {'}', '{'},
            {']', '['}
        };
        for(char c: s) {
            if(c == '(' || c == '[' || c == '{') par.push(c);
            else if(par.empty() || par.top() != opening[c]) return false;
            else par.pop();
        }
        return par.empty();
    }
};