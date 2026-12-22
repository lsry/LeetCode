#include <vector>
using std::vector;

class Solution {
    int M, N;

    bool isLeftTop(vector<vector<int>> const &land, int x, int y) {
        return land[x][y] == 1 && (x - 1 < 0 || land[x - 1][y] == 0) && (y - 1 < 0 || land[x][y - 1] == 0);
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        M = land.size(), N = land[0].size();
        for (int i = 0;i < M;++i) {
            for (int j = 0;j < N;++j) {
                if (isLeftTop(land, i, j)) {
                    int ir{i}, jr{j};
                    while (ir + 1 < M && land[ir + 1][j] == 1) {
                        ++ir;
                    }
                    while (jr + 1 < N && land[i][jr + 1] == 1) {
                        ++jr;
                    }
                    ans.emplace_back(vector<int>{i, j, ir, jr});
                }
            }
        }
        return ans;
    }
};
