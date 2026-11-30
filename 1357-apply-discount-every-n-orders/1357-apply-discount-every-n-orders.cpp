class Cashier {
private:
    unordered_map<int, int> mp;
    int dis;
    int c;
    int count ;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for (int i = 0; i < products.size(); i++) {
            mp[products[i]] = prices[i];
        }
        dis = discount;
        c = n;
        count =0;
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double ans;
        for (int i = 0; i < product.size(); i++) {
            ans += mp[product[i]] * amount[i];
        }
        if (count % c == 0) {
            ans = ans * (double)((100.0 - dis) / 100);
            // count=0;
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */