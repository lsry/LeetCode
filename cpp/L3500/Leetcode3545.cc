#include <algorithm>
#include <array>
#include <string>
using std::string;

class Solution {
public:
    int minDeletion(string s, int k) {
        std::array<int, 26> dp{0};
        for (char c : s) {
            dp[c - 'a']++;
        }
        int distint{0};
        for (int y : dp) {
            if (y > 0) {
                ++distint;
            }
        }
        int ans{0};
        std::sort(dp.begin(), dp.end());
        for (int u : dp) {
            if (u == 0) {
                continue;
            }
            if (distint <= k) {
                break;
            }
            ans += u;
            distint--;
        }
        return ans;
    }
};
