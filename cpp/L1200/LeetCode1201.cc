#include <numeric>
class Solution {
    using ULL = unsigned long long int;

    ULL countUgly(ULL x, ULL a, ULL b, ULL c, ULL lab, ULL lbc, ULL lac, ULL labc) {
        return x / a + x / b + x / c - x / lab - x / lac - x / lbc + x / labc;
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        ULL lab = std::lcm(static_cast<ULL>(a), static_cast<ULL>(b));
        ULL lac = std::lcm(static_cast<ULL>(a), static_cast<ULL>(c));
        ULL lbc = std::lcm(static_cast<ULL>(b), static_cast<ULL>(c));
        ULL labc = std::lcm(lab, static_cast<ULL>(c));

        ULL low{1ULL}, high{2'000'000'001};
        while (low < high) {
            ULL mid{low + (high - low) / 2};
            ULL count = countUgly(mid, a, b, c, lab, lbc, lac, labc);
           if (count >= n) {
               high = mid;
           } else {
               low = mid + 1;
           }
        }
        return static_cast<int>(low);
    }
};
