class Solution {
public:
    bool isPrefixString(string s, vector<string>& arr) {
        string res;
        for(int i = 0; i<arr.size(); i++){
            res += arr[i];
            if(s == res){
                return true;
            }
        }
        return false;
    }
};