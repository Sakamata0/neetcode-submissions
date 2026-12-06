class Solution {
public:
    void sort(string &s)
    {
        for(int i = 0; i < s.length()-1; i++)
        {
            int min = i;
            for(int j = i+1; j < s.length(); j++)
            {
                if(s[j] < s[min]) min = j;
            }
            if(min != i)
            {
                int temp = s[i];
                s[i] = s[min];
                s[min] = temp;
            }
        }
    }
    bool isAnagram(string s, string t) {
        sort(s);
        sort(t);
        return (s == t)?true:false;
    }
};
