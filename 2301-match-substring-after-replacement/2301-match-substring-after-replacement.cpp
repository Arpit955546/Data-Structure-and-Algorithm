class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        unordered_map<char, unordered_set<char>> mp;

        for(auto &x : mappings) {
            mp[x[0]].insert(x[1]);
        }

        int n = s.size();
        int m = sub.size();

        for(int i = 0; i <= n - m; i++) {

            bool flag = true;

            for(int j = 0; j < m; j++) {

                if(s[i+j] != sub[j] &&
                   !mp[sub[j]].count(s[i+j])) {

                    flag = false;
                    break;
                }
            }

            if(flag) return true;
        }

        return false;
    }
};