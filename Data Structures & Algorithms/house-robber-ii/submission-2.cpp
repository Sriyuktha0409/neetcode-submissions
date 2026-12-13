class Solution {
public:
    int f(vector<int> nums){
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
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        vector<int> temp1,temp2;
        for (int i = 0; i < n; i++) {
            if(i!=0) temp1.push_back(nums[i]);
            if(i!=n-1) temp2.push_back(nums[i]);
        }
        return max(f(temp1),f(temp2));
    }
};
