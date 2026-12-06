class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for(int i = 0; i < strs.size(); i++) {
            encoded += strs[i] + "T_T";
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        while(s != "") {
            decoded.push_back(s.substr(0, s.find("T_T")));
            s.erase(0, s.find("T_T") + 3);
        }
        return decoded;
    }
};
