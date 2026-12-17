class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string = "";

        for(string &str: strs){
            int len = str.size();
            encoded_string += to_string(len) + '_' + str;
        }
        // cout<<encoded_string<<endl;
        return encoded_string;
    }

    vector<string> decode(string s) {
        int pos = 0;
        vector<string> result;

        while(pos < s.size()){
            int p = s.find("_",pos);
            int len = stoi(s.substr(pos,p-pos));
            // cout<<s.substr(p+1,len)<<endl;
            result.push_back(s.substr(p+1,len));
            pos = (p+len+1);
            // cout<<pos<<endl;
        }

        return result;
    }
};
