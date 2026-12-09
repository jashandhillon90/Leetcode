
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {    
        vector<vector<bool>> mp(128, vector<bool>(128, false));
        // Store all allowed replacements
        for(auto &v : mappings) {
            mp[v[0]][v[1]] = true;
        }
        int n = s.size();
        int m = sub.size();
        // Try every possible starting position
        for(int i = 0; i <= n - m; i++) {
            bool match = true;
            // Compare characters
            for(int j = 0; j < m; j++) {
                char a = sub[j];
                char b = s[i + j];
                // If characters are different
                if(a != b && !mp[a][b]) {
                    match = false;
                    break;
                }
            }
            if(match) return true;
        }
        return false;
    }
};
