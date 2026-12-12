class Solution {
public:
    int maxProduct(vector<int>& nums) {
      int ans=INT_MIN;
   
      for(int i=0;i<nums.size();i++){
        int mul=nums[i];
        ans = max(ans, mul);
        for(int j=i+1;j<nums.size();j++){
            
            mul=mul*nums[j];
            ans=max(ans,mul);
        }
      }
      if(ans==INT_MIN){
        return nums[0];
      }  
      return ans;
    }
};