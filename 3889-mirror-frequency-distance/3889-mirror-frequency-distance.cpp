class Solution {
public:
    int mirrorFrequency(string s) {
        string alp = "abcdefghijklmnopqrstuvwxyz";
        string n = "0123456789";
        unordered_map<char,int> f;
        for(int i = 0; i<s.size(); i++){
            f[s[i]]++;
        }
        int count = 0;
        for(auto i : f){
            if(isalpha(i.first)){
                for(int j = 0; j<26; j++){
                    if(i.first==alp[j]){
                        count += abs(i.second - f[alp[25-j]]);
                        // if(f[alp[25-j]] != 0){
                            f.erase(alp[25-j]);
                        // }
                    }
                }
            }
            else{
                for(int j = 0; j<10; j++){
                    if(i.first==n[j]){
                        count += abs(i.second - f[n[9-j]]);
                        // if(f[n[9-j]] != 0){
                            f.erase(n[9-j]);
                        // }
                    }
                }
            }
        }
        return count;
    }
};