class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // 128x128 table covers all uppercase, lowercase, and digit ASCII characters
        bool canReplace[128][128] = {false};
        for (const auto& m : mappings) {
            canReplace[m[0]][m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Slide sub across every valid starting window in s
        for (int i = 0; i <= n - m; i++) {
            bool match = true;
            for (int j = 0; j < m; j++) {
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