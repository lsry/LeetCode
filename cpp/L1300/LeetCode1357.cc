#include <array>
#include <vector>
using std::vector;

class Cashier {
    std::array<int, 210> priceMap{0};
    int n;
    int count;
    int discount;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
      : n(n), count(0), discount(discount) {
        std::size_t pn{prices.size()};
        for (std::size_t i{0};i < pn;++i) {
            priceMap[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        double total{0.0};
        std::size_t pn{product.size()};
        for (std::size_t i{0};i < pn;++i) {
            total += 1.0 * priceMap[product[i]] * amount[i];
        }
        ++count;
        if (count == n) {
            count = 0;
            total = total - discount * total / 100.0;
        }
        return total;
    }
};
