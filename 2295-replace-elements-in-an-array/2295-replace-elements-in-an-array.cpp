
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(auto &op : operations) {
            int a = op[0];
            int b = op[1];

            int index = mp[a];

            nums[index] = b;
            mp[b] = index;
            mp.erase(a);
        }

        return nums;
    }
};
