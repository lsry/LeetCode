#include <string>
using std::string;

class Solution {
public:
    int minChanges(string s) {
        int count{0}, last{0};
        int N = s.size();
        for (int i = 0;i < N;) {
            int j{i};
            while (j < N && s[j] == s[i]) {
                ++j;
            }
            int len = j - i + last;
            if (len % 2 == 0) {
                last = 0;
            } else {
                last = 1;
                ++count;
            }
            i = j;
        }
        return count;
    }
};
