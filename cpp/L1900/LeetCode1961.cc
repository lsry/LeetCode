#include <vector>
using std::vector;
#include <string>
using std::string;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int SN = s.size();
        int si = 0;
        for (string const &word : words) {
            if (si >= SN) {
                break;
            }
            for (int i = 0;i < word.size();++i) {
                if (si >= SN || s[si] != word[i]) {
                    return false;
                }
                ++si;
            }
        }
        return si >= SN;
    }
};
