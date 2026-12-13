class Solution {
public:
    char shift(char c, int x)
     { 
        return 'a' + (c - 'a' + x) % 26; 
     }
    
    string replaceDigits(string s) {

        string ans;

        for (int i = 0; i < s.length(); i++) {

            ans.push_back(s[i]);


        }

        for (int i = 1; i < s.length(); i+=2) {

            int m = s[i] - '0';

            ans[i] = shift(s[i - 1], m);

        }

        return ans;


    }
};