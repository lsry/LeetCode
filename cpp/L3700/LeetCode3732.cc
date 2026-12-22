#include <algorithm>
#include <limits>
#include <vector>
using std::vector;

class Solution {
    constexpr static long long int TEN_FIVE{100'000LL};
    long long getMaxProduct(vector<int> nums) {
        int zeros{0}, minus{0};
        for (int num : nums) {
            if (num == 0) {
                ++zeros;
            } else if (num < 0) {
                ++minus;
            }
        }
        if (zeros > 1) {
            return 0;
        }
        if (minus == 3) {
            return std::max(TEN_FIVE * nums[1] * nums[2], 1LL * nums[0] * nums[1] * TEN_FIVE);
        }
        if (minus == 2) {
            return std::max(-TEN_FIVE * nums[1] * nums[2],
                std::max(nums[0] * (-TEN_FIVE) * nums[2], 1LL * nums[0] * nums[1] * TEN_FIVE));
        }
        if (minus == 1) {
            return std::max(TEN_FIVE * nums[1] * nums[2],
                std::max(nums[0] * (-TEN_FIVE) * nums[2], 1LL * nums[0] * nums[1] * (-TEN_FIVE)));
        }
        return std::max(TEN_FIVE * nums[1] * nums[2], 1LL * nums[0] * nums[1] * TEN_FIVE);
    }
public:
    long long maxProduct(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        int N = nums.size();
        if (N < 3) {
            return 0;
        }
        long long ans{std::numeric_limits<long long int>::min()};
        ans = std::max(ans, getMaxProduct({nums[0], nums[1], nums[2]}));
        ans = std::max(ans, getMaxProduct({nums[0], nums[1], nums[N - 1]}));
        ans = std::max(ans, getMaxProduct({nums[0], nums[N - 2], nums[N - 1]}));
        ans = std::max(ans, getMaxProduct({nums[N - 3], nums[N - 2], nums[N - 1]}));
        return ans;
    }
};

int main() {
    Solution s;
    vector<int> v{-4, -2, -1, -3};
    s.maxProduct(v);
}
