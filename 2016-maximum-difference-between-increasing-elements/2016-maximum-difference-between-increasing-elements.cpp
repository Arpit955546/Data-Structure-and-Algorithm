class Solution {
public:
    int maximumDifference(vector<int>& arr) {
        int n=arr.size();
        int curr=arr[n-1];
        int diff=-1;
        for(int i=n-2;i>=0;i--){
            if(arr[i]>=curr){
                curr=arr[i];
               
            }
            else{
                 diff=max(diff,curr-arr[i]);
            }
        }
       return diff; 
    }
};