#include <string>
using std::string;
class Solution {
    bool isNeber(char x, char y) {
        int xid = x - 'a';
        int yid = y - 'a';
        return xid == (yid + 1) % 26 || yid == (xid + 1) % 26;
    }
public:
    string resultingString(string s) {
        int N = s.size();
        int left{-1};
        for (int i{0};i < N;++i) {
            if (left >= 0 && isNeber(s[left], s[i])) {
                --left;
            } else {
                ++left;
                s[left] = s[i];
            }
        }
        if (left == -1) {
            return "";
        }
        return s.substr(0, left + 1);
    }
};
