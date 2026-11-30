class Cashier {
    int currCustomer;
    vector<int> a;
    double discount;
    int n;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        
        a.assign(201, 9);
        int k = products.size();
        for(int i=0; i<k; i++){
            a[products[i]] = prices[i];
        }
        this->discount = (double)discount;
        this->n = n;
        this->currCustomer = 0;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        
        currCustomer++;
        double bill = 0;
        for(int i=0; i<product.size(); i++){
            bill += a[product[i]] * amount[i];
        }
        if(currCustomer % n == 0){
            bill = bill * (100.00 - discount) / 100.00;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */