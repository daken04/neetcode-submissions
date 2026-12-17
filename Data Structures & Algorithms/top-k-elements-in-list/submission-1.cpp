class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int len = nums.size();

        unordered_map<int,int> freq;
        vector<vector<int>> lst(len);
        vector<int> result;

        for(int num: nums){
            freq[num]++;
        }

        for(auto ele: freq){
            lst[ele.second-1].push_back(ele.first);
        }
        
        for(int i=len-1;i>=0;i--){
            for(int j=0;j<lst[i].size();j++){
                result.push_back(lst[i][j]);
                k--;
                if(k==0) break;
            }
            if(k==0) break;
        }

        return result;
    }
};
