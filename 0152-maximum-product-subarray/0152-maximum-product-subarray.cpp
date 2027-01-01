class Solution {
public:
    int maxProduct(vector<int>& nums){
         if (nums.empty()) {
            return 0;
        }
 
        long long prefixProduct = 1;
        long long suffixProduct = 1;
        long long bestProduct = nums[0];
 
        for (int i = 0; i < nums.size(); ++i) {
            if (prefixProduct == 0) {
                prefixProduct = 1;
            }
            if (suffixProduct == 0) {
                suffixProduct = 1;
            }
            prefixProduct *= nums[i];
            suffixProduct *= nums[nums.size() - 1 - i];
            bestProduct = max(bestProduct, max(prefixProduct, suffixProduct));
        }
 
        return bestProduct;
    }
};