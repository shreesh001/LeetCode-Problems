class Cashier {
public:
    int N;
    int discount;
    map<int,int>mpp; // < id->price >

    int cnt=0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        N=n;
        this->discount=discount;

        for (int i=0;i<products.size();i++){
            mpp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        int m=product.size();

        double bill=0;
        cnt+=1;

        for (int i=0;i<m;i++){
            bill+=(1.0*mpp[product[i]]*amount[i]);
        }

        if (cnt%N==0){
            bill=(bill*((100-discount))/100);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */