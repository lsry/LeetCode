#include <string>
using std::string;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int SN = s.size(), TN = t.size();
        if (SN > TN) {
            return false;
        }
        int a{-1}, b{-1};
        for (int si = 0;si < SN;++si) {
            while (b + 1 < TN && t[b + 1] != s[si]) {
                ++b;
            }
            b = std::min(a + 1, b + 1);
            if (b >= TN) {
                return false;
            }
            while (a + 1 < TN && t[a + 1] != s[si]) {
                ++a;
            }
            ++a;
        }
        return true;
    }
};
