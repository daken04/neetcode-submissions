class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // 1. Iterate all the strings
        // 2. for each string create a freq array of len 26
        // 3. for each string make that freq array into a string seperated by ','

        unordered_map<string,vector<string>> anagram_map;
        vector<vector<string>> result;

        for(string str: strs){
            vector<int> freq(26,0);

            for(char ch: str){
                freq[ch-'a']++;
            }

            string key = to_string(freq[0]);
            for(int i=1;i<26;i++){
                key += ',' + to_string(freq[i]);
            }

            anagram_map[key].push_back(str);
        }

        for(auto &ele : anagram_map){
            result.push_back(ele.second);
        }

        return result;
    }
};
