#include <limits>
#include <vector>
using std::vector;
class Solution {
    using ULL = unsigned long long int;
public:
    int minimumAverageDifference(vector<int>& nums) {
        int N = nums.size();
        vector<ULL> suffixSum(N, 0);
        for (int i = N - 2;i >= 0;--i) {
            suffixSum[i] = nums[i + 1] + suffixSum[i + 1];
        }
        for (int i = N - 2;i >= 0;--i) {
            suffixSum[i] = suffixSum[i] / (N - i - 1);
        }
        int rid{N};
        ULL rabs{std::numeric_limits<ULL>::max()};

        for (ULL prefixSum{0}, i = 0;i < N;++i) {
            prefixSum += nums[i];
            ULL a = prefixSum / (i + 1);
            int diff = a < suffixSum[i] ? suffixSum[i] - a : a - suffixSum[i];
            if (diff < rabs) {
                rabs = diff;
                rid = i;
            }
        }
        return rid;
    }
};
