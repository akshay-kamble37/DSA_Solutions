class ProductOfNumbers {
public:
    vector<int> nums;
    ProductOfNumbers() {
        nums.clear();
    }
    
    void add(int num) {
        nums.push_back(num);
    }
    
    int getProduct(int k) {
        int prod = 1;
        int n = nums.size()-1 ;
        while(n >= 0 && k > 0){
            prod *= nums[n];
            n--;
            k--;
        }
        return prod;
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */