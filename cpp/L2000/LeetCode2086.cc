#include <string>
using std::string;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int N = hamsters.size();
        int position{-1};
        int ans{0};
        for (int i = 0;i < N;++i) {
            if (hamsters[i] != 'H') {
                continue;
            }
            if (i - 1 >= 0 && i - 1 == position) {
                continue;
            }
            if (i + 1 < N && hamsters[i + 1] != 'H') {
                ++ans;
                position = i + 1;
                continue;
            }
            if (i - 1 >= 0 && hamsters[i - 1] != 'H') {
                position = i - 1;
                ++ans;
                continue;
            }
            return -1;
        }
        return ans;
    }
};
