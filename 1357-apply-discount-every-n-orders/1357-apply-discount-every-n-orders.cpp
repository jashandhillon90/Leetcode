class Cashier {
public:
    int n, discount, count;
    unordered_map<int, int> price;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        count = 0;

        for (int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double total = 0;

        for (int i = 0; i < product.size(); i++) {
            total += price[product[i]] * amount[i];
        }

        if (count % n == 0) {
            total = total * (100 - discount) / 100.0;
        }

        return total;
    }
};