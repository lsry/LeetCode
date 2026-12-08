#include <string>
using std::string;

class Solution {
public:
    string digitSum(string s, int k) {
        for (int sn = s.size();sn > k;) {
            string t;
            for (int i = 0;i < sn;) {
                int j{i};
                int sum{0};
                while (j < sn && j - i < k) {
                    sum += s[j] - '0';
                    ++j;
                }
                t += std::to_string(sum);
                i = j;
            }
            s = t;
            sn = s.size();
        }
        return s;
    }
};
