class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& m) {
        map<pair<char,char>,int> f;
        for(int i = 0; i<m.size(); i++){
            f[{m[i][0],m[i][1]}]++;
        }
        for(int i = 0; i<s.size(); i++){
            int j = 0;
            int c = 0;
            int x = i;
            while(j<sub.size() && i<s.size()){
                if(f[{sub[j],s[i]}] > 0 || sub[j] == s[i]){
                    j++;
                    i++;
                    c++;
                }
                else{
                    break;
                }
            }
            if(c == sub.size()){
                return true;
            }
            i = x;
        }
        return false;
    }
};