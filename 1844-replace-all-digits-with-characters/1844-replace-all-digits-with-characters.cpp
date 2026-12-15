class Solution {
public:
    string replaceDigits(string s) {
        string res;
        for(int i = 0; i<s.size(); i++){
            if(isalpha(s[i])){
                res += s[i];
            }
            else{
                int x = (s[i] + (s[i-1]-'0'));
                res += (char)x;
            }
        }
        return res;
    }
};