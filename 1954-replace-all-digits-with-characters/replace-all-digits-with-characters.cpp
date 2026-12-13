class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1; i<s.length(); i+=2){
            char ch = s[i-1];
            int num = s[i] - '0';
            
            while(num != 0){
                ch++;
                num--;
            }
            s[i] = ch;
        }

        return s;
        
    }
};