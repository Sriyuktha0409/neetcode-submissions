class Solution {
public:
    // int f(vector<int>& nums,int i,vector<int>& dp){
    //     int s1,s2;
    //     if(i>=nums.size()){
    //         return 0;
    //     }
    //     if(dp[i]!=-1){
    //         return dp[i];
    //     }
    //     s1=nums[i]+f(nums,i+2,dp);
    //     s2=f(nums,i+1,dp);
    //     return dp[i]=max(s1,s2);
    // }
    int rob(vector<int>& nums) {
        vector<int> dp(nums.size(),-1);
        int n=nums.size();
        dp[0]=nums[0];
        for (int i = 1; i < n; i++) {
            int pick=nums[i];
            if(i-2>=0){
                pick+=dp[i-2];
            }
            int nonpick=dp[i-1];
            dp[i]=max(pick,nonpick);
        }
        return dp[n-1];
    }
};
