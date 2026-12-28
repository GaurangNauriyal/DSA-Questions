class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> on(n + 3);
        for(int i = 0; i < n; i++){
            if(lights[i] == 0) continue;
            on[max(0, i - lights[i])]++;
            on[min(n, i + lights[i] + 1)]--;
        }
        for(int i = 1; i < n; i++)
            on[i] += on[i - 1];
        int ans = 0;
        for(int i = 0; i < n; i++){
            if (on[i] == 0){
                ans++;
                on[i]++;
                on[i + 1]++;
                on[i + 2]++;
            }
        }
        return ans;
    }
};