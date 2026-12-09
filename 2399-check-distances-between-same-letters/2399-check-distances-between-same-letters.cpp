class Solution {
public:
    bool checkDistances(string s, vector<int>& arr) {
        vector<int> fr(256,0);
        unordered_map<char,int> f;
        for(int i = 0; i<s.size(); i++){
            f[s[i]]++;
            if(f[s[i]] == 2){
                f[s[i]] = i;
            }
        }
        for(int i = 0 ; i<s.size(); i++){
            fr[s[i]]++;
            if(fr[s[i]] == 1){
                if(f[s[i]] - i - 1 != arr[s[i] - 'a']){
                    return false;
                }
            }
        }
        return true;
    }
};