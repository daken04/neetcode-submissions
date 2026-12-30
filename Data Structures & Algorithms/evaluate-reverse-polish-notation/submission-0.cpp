class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<string> st;

        for(string token: tokens){
            if(token=="+" || token=="-" || token=="*" || token=="/"){
                int right = stoi(st.top());
                st.pop();
                int left = stoi(st.top());
                st.pop();

                if(token=="+"){
                    st.push(to_string(left+right));
                }
                else if(token=="-"){
                    st.push(to_string(left-right));
                }
                else if(token=="*"){
                    st.push(to_string(left*right));
                }
                else if(token=="/"){
                    st.push(to_string(left/right));
                }
            }
            else{
                st.push(token);
            }
        }

        return stoi(st.top());
    }
};
