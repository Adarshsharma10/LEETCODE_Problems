short P[201];
class Cashier {
public:
    int n, discount, sz, idMax=0, cnt=1;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices): n(n), discount(discount), sz(products.size()){
        for(int i=0; i<sz; i++){
            const int id=products[i];
            P[id]=prices[i];
            idMax=max(idMax, id);
        }
    }
    ~Cashier(){
        memset(P, 0, sizeof(short)*(idMax+1));
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        int pz=product.size();
        double tot=0;
        if (cnt==n) cnt=0;
        double ratio=cnt==0?(100.0-discount)/100:1;
        for(int i=0; i<pz; i++){
            double subtot=amount[i]*P[product[i]];
            subtot*=ratio;
            tot+=subtot;
        }
        cnt++;
        return tot;
    }
};