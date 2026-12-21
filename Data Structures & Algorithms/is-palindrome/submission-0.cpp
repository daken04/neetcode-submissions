class Solution {
public:
    bool isEqual(char a, char b){
        if(a>='A' && a<='Z'){
            a = a-'A'+'a';
        }

        if(b>='A' && b<='Z'){
            b = b-'A'+'a';
        }

        if(a==b){
            return true;
        }

        return false;
    }

    bool isAlpha(char c){
        if((c>='a' && c<='z') || (c>='A' && c<='Z') || (c>='0' && c<='9')){
            return true;
        }

        return false;
    }

    bool isPalindrome(string s) {
        int i = 0;
        int j = s.size()-1;
        
        while(i<j){
            if(!isAlpha(s[i])){
                i++;
            }
            else if(!isAlpha(s[j])){
                j--;
            }
            else{
                if(!isEqual(s[i],s[j])){
                    return false;
                }
                i++;
                j--;
            }
        }

        return true;
    }
};
