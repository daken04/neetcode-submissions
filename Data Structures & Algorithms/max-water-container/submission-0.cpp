class Solution {
public:
    int maxArea(vector<int>& heights) {
        int len = heights.size();
        int i=0,j=len-1;
        int result = 0;

        while(i<j){
            result = max(result,(j-i)*min(heights[i],heights[j]));

            if(heights[i]>heights[j]){
                j--;
            }
            else if(heights[j]>heights[i]){
                i++;
            }
            else{
                i++;
                j--;
            }
        }

        return result;
    }
};
