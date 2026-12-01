class Solution {
public:
    void fun(int i, vector<int>&nums,vector<int>&ds,vector<vector<int>>&ans){
    ans.push_back(ds);
    for(int j=i;j>=0;j--){
        if(j<i && nums[j]==nums[j+1]) continue;
        ds.push_back(nums[j]);
        fun(j-1,nums,ds,ans);
        ds.pop_back();
    }
    return ;
}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<int>ds;vector<vector<int>>ans;
        fun(n-1,nums,ds,ans);
        return ans; 
    }
};