class Cashier {
    int n, cnt = 0;
    double f;
    unordered_map<int, int> p;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        f = double(100 - discount) / 100;
        int sz = products.size();
        for (int i = 0; i < sz; i++) p[products[i]] = prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        if (cnt == n) cnt = 0;
        int sz = product.size(), sum = 0;
        for (int i = 0; i < sz; i++) sum += p[product[i]] * amount[i];
        return cnt ? sum : sum * f;
    }
};