#include <algorithm>
#include <vector>
using std::vector;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans{0};
        int N = nums.size();
        for (int lsn{0}, i = 0;i < N;) {
            int j{i + 1};
            while (j < N && nums[j - 1] <= nums[j]) {
                ++j;
            }
            int rn = j - i;
            int len = rn;
            ans = std::max(ans, std::min(N, len + 1));
            if (lsn < 2 || nums[i - 2] <= nums[i] || rn < 2 || nums[i - 1] <= nums[i + 1]) {
                ans = std::max(ans, len + lsn);
            }
            ans = std::max(ans, len);
            lsn = rn;
            i = j;
        }
        return ans;
    }
};

int main() {
    Solution s;
    vector<int> v{6,-2,1,0,0};
    s.longestSubarray(v);
}
