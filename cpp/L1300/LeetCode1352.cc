#include <vector>
class ProductOfNumbers {
    int serialNo;
    int zeroIndex;
    std::vector<unsigned long long int> sums;
public:
    ProductOfNumbers() {
        serialNo = 0;
        zeroIndex = -1;
        sums.push_back(1);
    }

    void add(int num) {
        ++serialNo;
        if (num == 0) {
            zeroIndex = serialNo;
            sums.clear();
            sums.push_back(1);
        } else {
            sums.push_back(num * sums.back());
        }
    }

    int getProduct(int k) {
        if (sums.size() < k + 1) {
            return 0;
        }
        return sums.back() / sums[sums.size() - k - 1];
    }
};
