class Solution {
public:
    int f(vector<int>& dp, vector<int>& cost, int idx){
        if(idx==0 || idx==1){
            return cost[idx];
        }
        if(dp[idx]!=-1){
            return dp[idx];
        }
        dp[idx]=cost[idx]+ min(f(dp,cost,idx-1),f(dp,cost,idx-2));
        return dp[idx];
    }
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp(cost.size(),-1);
        return min(f(dp,cost,cost.size()-1),f(dp,cost,cost.size()-2));
    }
};
