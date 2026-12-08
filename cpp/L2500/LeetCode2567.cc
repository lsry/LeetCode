#include <algorithm>
#include <vector>
using std::vector;

class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        if (nums.size() < 3) {
            return 0;
        }
        std::sort(nums.begin(), nums.end());
        int N = nums.size();
        int x1 = nums[N - 1] - nums[2];
        int x2 = nums[N - 2] - nums[1];
        int x3 = nums[N - 3] - nums[0];
        return std::min(x1, std::min(x2, x3));
    }
};
