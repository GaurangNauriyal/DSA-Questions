class Solution {
public:
    vector<string> ans;
    int open = 0, close = 0;
    void solve(string &s, int &n){
        if (close == n){
            ans.push_back(s);
            return;
        }
        if (open > close){
            s.push_back(')');
            close++;
            solve(s, n);
            close--;
            s.pop_back();
        }
        if (open < n){
            s.push_back('(');
            open++;
            solve(s, n);
            open--;
            s.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        string s;
        solve(s, n);
        return ans; 
    }
};