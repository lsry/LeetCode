#include <unordered_map>
#include <vector>
using std::vector;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        std::unordered_map<int, int> numMap;
        for (int i = 0;i < nums.size();++i) {
            numMap[nums[i]] = i;
        }
        for (vector<int> const &op : operations) {
            auto it = numMap.find(op[0]);
            int ix = it->second;
            nums[ix] = op[1];
            numMap.erase(it);
            numMap[op[1]] = ix;
        }
        return nums;
    }
};
