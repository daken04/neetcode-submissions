class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> occur;
        vector<int> result;

        for(int i=0;i<nums.size();i++){
            if(occur.find(target - nums[i])!=occur.end()){
                result = {occur[target-nums[i]],i};
                break;
            }
            occur[nums[i]] = i;
        }

        return result;
    }
};
