class ProductOfNumbers {
public:
    vector<int> pro;
    int curr = 1;
    ProductOfNumbers() {
        pro.push_back(1);
    }
    
    void add(int num) {
        if(num == 0) {
            pro = {1};
            curr = 1;
        }
        else {
            curr *= num;
            pro.push_back(curr);
        }
    }
    
    int getProduct(int k) {
        int n = pro.size();
        if(k >= n)
            return 0;      
        return curr / pro[n - k - 1];  
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */