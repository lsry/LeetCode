#include <vector>
using std::vector;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int ans{0};
        int N = nums.size();
        if (N < 3) {
            return N;
        }
        for (int i = 0;i + 2 < N;) {
            int j{i + 2};
            int d = nums[i + 1] - nums[i];
            while (j < N && nums[j] - nums[j - 1] == d) {
                ++j;
            }
            ans = std::max(ans, j - i);
            if (j < N) {
                int old = nums[j];
                int j1 = j;
                nums[j] = nums[j - 1] + d;
                while (j < N && nums[j] - nums[j - 1] == d) {
                    ++j;
                }
                ans = std::max(ans, j - i);
                j = j1;
                nums[j] = old;
            } else if (i > 0) {
                ans = std::max(ans, j - i + 1);
            }
            i = j - 1;
        }
        return ans;
    }
};

int main() {
    Solution s;
    vector<int> v{10,2,4,6,8};
    s.longestArithmetic(v);
}
