#include <vector>
using std::vector;

class Solution {
    constexpr static unsigned long long int MOD{1'000'000'007};
public:
    int numOfSubarrays(vector<int>& arr) {
        unsigned long long int even{1ULL}, odd{0ULL};
        unsigned long long int prefixSum{0ULL};
        unsigned long long int ans{0ULL};
        for (int a : arr) {
            prefixSum += a;
            if (prefixSum % 2 == 0) {
                ans = (ans + odd) % MOD;
                ++even;
            } else {
                ans = (ans + even) % MOD;
                ++odd;
            }
        }
        return ans;
    }
};
