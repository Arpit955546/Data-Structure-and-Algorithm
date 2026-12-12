class Solution {
public:
    int maxProduct(vector<int>& nums) {
     int ans=nums[0];
     int x=nums[0];
     int y=nums[0];
     for(int i=1;i<nums.size();i++){
        if(nums[i]<0){
            swap(x,y);
        }
        x=max(nums[i],nums[i]*x);
        y=min(nums[i],nums[i]*y);
        ans=max(ans,x);
     }
  
     return ans;
    }
};