class Solution {
public:
    string countAndSay(int n) {
         string s = "1";
        for (int i = 1; i < n; i++) {
            string temp = "";
            int ind = 1;
            int len = s.length();
            int count = 1;
            while (ind < len) {
                if (s[ind] == s[ind - 1]) {
                    count++;
                } else {
                    temp += to_string(count);
                    temp += s[ind - 1];
                    count = 1;
                }
                ind++;
            }
            temp += to_string(count);
            temp += s[ind - 1];
            s = temp;
        }
        return s;
    }
};