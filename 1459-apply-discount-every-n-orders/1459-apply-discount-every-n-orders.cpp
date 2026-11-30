
class Cashier {
public:
    unordered_map<int, int> mp;
    int n, discount;
    int count = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for (int i = 0; i < products.size(); i++) {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;

        double bill = 0;

        for (int i = 0; i < product.size(); i++) {
            bill += mp[product[i]] * amount[i];
        }

        if (count % n == 0) {
            bill = bill * (100 - discount) / 100.0;
        }

        return bill;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna