class Solution {
public:
    int minimumBuckets(string s) {
        int hc = 0;
        for(int i = 0; i<s.size(); i++){
            if(i-1 >= 0 && i+1 < s.size() && s[i] == 'H' && s[i-1] == 'H' && s[i+1] == 'H'){
                return -1;
            }
            if(s[i] == 'H'){
                hc++;
            }
        }
        if(s.size() == hc || s[0] == 'H' && s[1] == 'H' || s[s.size()-1] == 'H' && s[s.size()-2] == 'H'){
            return -1;
        }
        int count = 0;
        for(int i = 0; i<s.size(); i++){
            if(i-1 >= 0 && i+1 < s.size() && s[i] == 'H' && s[i-1] == 'H' && s[i+1] == 'H'){
                return -1;
            }
            if(i-1 >= 0 && i+1 < s.size() && s[i-1] == 'H' && s[i+1] == 'H'){
                count++;
                s[i-1] = '.';
                s[i+1] = '.';
                hc -= 2;
                if(hc == 0){
                    return count;
                }
            }
        }
        return count+hc;
    }
};