class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canReplace[128][128] = {false};
        
        for (const auto& mapping : mappings) {
            canReplace[mapping[0]][mapping[1]] = true;
        }
        
        int n = s.length();
        int m = sub.length();
        
        for (int i = 0; i <= n - m; ++i) {
            bool match = true;
            for (int j = 0; j < m; ++j) {
                if (s[i + j] != sub[j] && !canReplace[sub[j]][s[i + j]]) {
                    match = false;
                    break;
                }
            }
            if (match) return true;
        }
        
        return false;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna