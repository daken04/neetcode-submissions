class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        int len = nums.size();

        sort(nums.begin(),nums.end());

        int i=0;
        while(i<len-2){
            int target = -1*nums[i];
            int j = i+1;
            int k = len-1;
            while(j<k){
                int sum = nums[j]+nums[k];

                if(sum==target){
                    result.push_back({nums[i],nums[j],nums[k]});
                    while(j+1<k && nums[j+1]==nums[j]){
                        j++;
                    }
                    while(j<k-1 && nums[k-1]==nums[k]){
                        k--;
                    }
                    j++;
                    k--;
                }
                else if(sum<target){
                    while(j+1<k && nums[j+1]==nums[j]){
                        j++;
                    }
                    j++;
                }
                else{
                    while(j<k-1 && nums[k-1]==nums[k]){
                        k--;
                    }
                    k--;
                }
            }

            while(i+1<len-2 && nums[i+1]==nums[i]){
                i++;
            }
            i++;
        }

        return result;
    }
};
