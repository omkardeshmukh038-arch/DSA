class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int len = 0;
        int j = 0;
        for(int i=0; i<t.length(); i++){
            if(len < s.length() && s[len] == t[i]){
                len++;
            }else if(j < s.length()){
                len = max(len,j+1);
            }

            if( j < s.length() && s[j] == t[i]){
                j++;
            }


        }


        return len == s.length() ? true : false;
    }
};