class Solution {
public:
int solve(vector<int> &prices,int i,int hold,vector<vector<int>> &dp){
 if(i==prices.size()){
    return 0;
 }
 if(dp[i][hold]!=-1){
    return dp[i][hold];
 }
 int profit=0;
 if(hold==0){
   int buy=-prices[i]+solve(prices,i+1,1,dp);
   int skip=0+solve(prices,i+1,0,dp);
   profit=max(buy,skip); 
 } else{
    int sell=prices[i]+solve(prices,i+1,0,dp);
    int skip=0+solve(prices,i+1,1,dp);
    profit=max(sell,skip);
 } 
 return dp[i][hold]=profit; 
}
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> dp(prices.size()+1,vector<int>(2,-1));
      return solve(prices,0,0,dp);  
    }
};