#include <algorithm>
#include <unordered_map>
#include <vector>
using std::vector;
#include <string>
using std::string;

struct UnionFind {
    vector<int> ids, ranks;

    UnionFind(int n): ids(n, 0), ranks(n, 1) {
        for (int i = 0;i < n;++i) {
            ids[i] = i;
        }
    }

    int findId(int id) {
        while (id != ids[id]) {
            id = ids[id];
        }
        return id;
    }

    void toUnion(int q, int p) {
        int pid = findId(p);
        int qid = findId(q);
        if (pid == qid) {
            return;
        }
        if (ranks[pid] >= ranks[qid]) {
            ids[qid] = pid;
            ranks[pid] += ranks[qid];
        } else {
            ids[pid] = qid;
            ranks[qid] += ranks[pid];
        }
    }
};
struct EqualId {
  vector<int> ids;
  string s;

  void pushChar(int id, char c) {
      ids.push_back(id);
      s.push_back(c);
  }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int N = s.size();
        UnionFind uf(N);
        for (vector<int> const &pair : pairs) {
            uf.toUnion(pair[0], pair[1]);
        }
        std::unordered_map<int, EqualId> mp;
        for (int i = 0;i < N;++i) {
            int id = uf.findId(i);
            mp[id].pushChar(i, s[i]);
        }
        for (auto const &[id, ec] : mp) {
            string t = ec.s;
            std::sort(t.begin(), t.end());
            for (int i = 0;i < ec.ids.size();++i) {
                s[ec.ids[i]] = t[i];
            }
        }
        return s;
    }
};
