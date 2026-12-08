#include <unordered_map>
#include <vector>
using std::vector;
#include <string>
using std::string;

class Solution {
    int dfsChild(vector<vector<int>> const &children, int node, vector<int> &counts,
        std::unordered_map<char, vector<int>> &charMap, string const &s) {
        charMap[s[node]].push_back(node);
        for (int child : children[node]) {
            counts[node] += dfsChild(children, child, counts, charMap, s);
        }
        charMap[s[node]].pop_back();
        counts[node] += 1;
        if (!charMap[s[node]].empty()) {
            int p = charMap[s[node]].back();
            counts[p] += counts[node];
            return 0;
        }
        return counts[node];
    }
public:
    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        int N = parent.size();
        vector<int> counts(N, 0);
        vector<vector<int>> children(N, vector<int>());
        for (int i = 1;i < N;++i) {
            children[parent[i]].push_back(i);
        }
        std::unordered_map<char, vector<int>> charMap;
        dfsChild(children, 0, counts, charMap, s);
        return counts;
    }
};
