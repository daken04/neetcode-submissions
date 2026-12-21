class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0){
            return 0;
        }

        unordered_set<int> unique_nums;
        int result = 1;

        for(auto num: nums){
            unique_nums.insert(num);
        }

        for(auto num: nums){
            if(unique_nums.find(num-1)==unique_nums.end()){
                int count = 1;
                int curr = num;
                while (unique_nums.find(curr+1)!=unique_nums.end()){
                    count++;
                    curr++;
                }
                result = max(result,count);
            }
        }

        return result;
    }
};
