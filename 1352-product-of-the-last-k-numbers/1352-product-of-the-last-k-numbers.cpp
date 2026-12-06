class ProductOfNumbers {
public:
    vector<int> nums;
    int prod;

    ProductOfNumbers() {
        prod = 1;
        nums.push_back(prod);
    }
    
    void add(int num) {
        if(num == 0){
            nums.clear();
            prod = 1;
            nums.push_back(prod);
        }else{
            prod *= num;
            nums.push_back(prod);
        }
    }
    
    int getProduct(int k) {
        int n = nums.size();

        if(k >= n) return 0;

        return prod/nums[n-k-1];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */