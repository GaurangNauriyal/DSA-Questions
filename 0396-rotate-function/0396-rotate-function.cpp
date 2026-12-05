class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        long long arrSum=0;
        
        if(n==1) return 0;
        
        for(int i=0;i<n;i++){
            sum+=1LL*i*nums[i];
            arrSum+=nums[i];
        }
        
        int j=n-1;
        long long ans=sum;
        
        for(int i=1;i<n;i++){
            sum-=(1LL*nums[j]*n);
            sum+=arrSum;
            ans=max(sum,ans);
            j--;
        }
        
        return ans;
    }
};