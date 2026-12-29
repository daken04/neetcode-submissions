class MinStack {
public:
    vector<int> st;
    vector<pair<int,int>> mst;
    int i,j;

    MinStack() {
        i=-1;
        j=-1;
    }
    
    void push(int val) {
        i++;
        st.push_back(val);

        if(j==-1){
            mst.push_back({val,i});
            j++;
        }else{
            if(val<(mst[j].first)){
                mst.push_back({val,i});
                j++;
            }
        }
    }
    
    void pop() {
        if(i==mst[j].second){
            mst.pop_back();
            j--;
        }
        st.pop_back();
        i--;
    }
    
    int top() {
        return st[i];
    }
    
    int getMin() {
        return mst[j].first;
    }
};
