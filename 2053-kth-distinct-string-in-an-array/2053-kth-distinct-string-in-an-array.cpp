class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int count = 0;
        for (int i = 0; i < arr.size(); i++) {
            int freq = 0;
            for (int j = 0; j < arr.size(); j++) {
                if (arr[i] == arr[j])
                    freq++;
            }
            if (freq == 1) {
                count++;
                if (count == k)
                    return arr[i];
            }
        }
        return "";
    }
};