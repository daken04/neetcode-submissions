class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        int len = temp.size();
        stack<pair<int,int>> st;
        vector<int> result;


        for(int i=len-1;i>=0;i--){
            while(!st.empty() && st.top().first<=temp[i]){
                st.pop();
            }

            if(st.empty()){
                result.push_back(0);
            }
            else{
                result.push_back(st.top().second-i);
            }

            st.push({temp[i],i});
        }

        reverse(result.begin(),result.end());
        return result;
    }
};
