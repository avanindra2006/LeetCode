class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> products = {};
        int i=0;
        for(int pro=1;i<nums.size();i++){
            products.push_back(pro);
            pro *= nums[i];
        }
        i--;
        for(int pro=1;i>=0;i--){
            products[i] *= pro;
            pro *= nums[i];
        }
        return products;
    }
};