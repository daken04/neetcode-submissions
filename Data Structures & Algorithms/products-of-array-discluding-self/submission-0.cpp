class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int size = nums.size();
        vector<int> result(size);

        result[0] = 1;
        for(int i=1;i<size;i++){
            result[i] = nums[i-1]*result[i-1];
        }

        int postfix = nums[size-1];
        for(int i=size-2;i>=0;i--){
            result[i] *= postfix;
            postfix *= nums[i];
        }

        return result;
    }
};
