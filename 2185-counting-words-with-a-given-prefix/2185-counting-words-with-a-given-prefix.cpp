class Solution {
public:
    int prefixCount(vector<string>& arr, string s) {
        int c = 0;
        for(int i = 0; i<arr.size(); i++){
            if(arr[i].substr(0,s.size()) == s){
                c++;
            }
        }
        return c;
    }
};