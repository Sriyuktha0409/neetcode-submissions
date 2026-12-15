class Solution {
public:
    int f(vector<int>& coins, int amount, vector<vector<int>>& dp, int i){
        if(i==0){
            if(amount%coins[i]==0){
                return amount/coins[i];
            }else{
                return 1e9;
            }
        }
        if(dp[i][amount]!=-1){
            return dp[i][amount];
        }
        int r=INT_MAX;
        int l = f(coins,amount,dp,i-1);
        if(amount>=coins[i]){
            r=1+f(coins,amount-coins[i],dp,i);
        }
        return dp[i][amount]=min(l,r);
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>> dp(coins.size(),vector<int>(amount+1, -1));
        int ans;
        ans=f(coins,amount,dp,coins.size()-1);
        return ans >= 1e9 ? -1 : ans;
    }
};
