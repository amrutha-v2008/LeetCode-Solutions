#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        
        // 1-indexed prefix sums to avoid out-of-bounds checks
        vector<long long> prefNums(n + 1, 0);
        vector<long long> prefCost(n + 1, 0);
        
        for (int i = 0; i < n; ++i) {
            prefNums[i + 1] = prefNums[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }
        
        // Use 1e18 instead of LLONG_MAX to prevent overflow & serialization errors
        const long long INF = 1e18;
        vector<long long> dp(n + 1, INF);
        dp[n] = 0;
        
        // Fill DP table backwards from n-1 down to 0
        for (int l = n - 1; l >= 0; --l) {
            long long suffixCostSum = prefCost[n] - prefCost[l];
            
            for (int r = l; r < n; ++r) {
                long long subCostSum = prefCost[r + 1] - prefCost[l];
                long long currentCost = prefNums[r + 1] * subCostSum + (long long)k * suffixCostSum + dp[r + 1];
                
                dp[l] = min(dp[l], currentCost);
            }
        }
        
        return dp[0];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna