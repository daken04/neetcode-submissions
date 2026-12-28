class Solution {
public:
    int trap(vector<int>& height) {
        int len = height.size();
        vector<int> inter(len);
        int result = 0;

        int left_max_len = height[0];
        inter[0] = 0;
        for(int i=1;i<len;i++){
            inter[i] = left_max_len;
            left_max_len = max(left_max_len,height[i]);
        }

        int right_max_len = 0;
        for(int i=len-1;i>=0;i--){
            result += max(min(inter[i],right_max_len) - height[i],0);
            right_max_len = max(right_max_len,height[i]);
        }

        return result;
    }
};
