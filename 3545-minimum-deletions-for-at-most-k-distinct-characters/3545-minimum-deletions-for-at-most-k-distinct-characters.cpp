class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> freq;
        for (int i = 0; i < s.size(); i++) {
            freq[s[i]]++;
        }
        int unique = freq.size();
        if ((unique - k) <= 0)
            return 0;
        int toDel = unique - k;
        vector<pair<char, int>> v(freq.begin(), freq.end());
        sort(v.begin(), v.end(), [](pair<char, int> a, pair<char, int> b) {
            return a.second < b.second; 
        });
        int sum = 0;
        for (int i = 0; i < toDel; i++) {
            sum += v[i].second;
        }
        return sum;
    }
};