class Solution {
public:
    int longestPalindrome(string s) {

        int length = s.length()-1;

        map<char,int> mp;

        for(int i=0; i<s.length(); i++){
            mp[s[i]]++;
        }

        int maxi =0;

        for(auto x : mp){
            if(x.second % 2 == 0){
                maxi += x.second;
            }
        }

        bool odd = false;
        for(auto x : mp ){
            if(x.second % 2 != 0){
                odd = true;
                maxi += x.second-1;
            }
        }

        if(odd){
            maxi +=1;
        }

        return maxi;

    }
};