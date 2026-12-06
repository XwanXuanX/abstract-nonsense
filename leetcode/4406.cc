#include <bits/stdc++.h>
using namespace std;

//IMPORTANT!! Submit Code Region Begin(Do not remove this line)
class Solution {
public:
#define int long long
    int minDays(int n) {
        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;
        for (int i = 0; i <= n; ++i) {
            int sum = 0;
            int streak = 1;
            while (sum + streak <= i) {
                sum += streak;
                dp[i] = min(dp[i], dp[i - sum] + (i != sum) + streak);
                streak++;
            }
        }
        return dp[n];
    }
#undef int
};
//IMPORTANT!! Submit Code Region End(Do not remove this line)
