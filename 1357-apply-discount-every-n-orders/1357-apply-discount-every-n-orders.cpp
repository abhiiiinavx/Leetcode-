class Cashier {
    int n, discount, count;
    unordered_map<int, int> mp;

public:
    Cashier(int n, int discount, const vector<int>& products,
            const vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        count = 0;

        for (int i = 0; i < products.size(); i++) {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(const vector<int>& product,
                   const vector<int>& amount) {
        double bill = 0;
        count++;

        for (int i = 0; i < product.size(); i++) {
            bill += mp[product[i]] * amount[i];
        }

        if (count % n == 0) {
            bill *= (100.0 - discount) / 100.0;
        }

        return bill;
    }
};