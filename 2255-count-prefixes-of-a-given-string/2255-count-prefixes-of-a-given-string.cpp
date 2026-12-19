class Solution {
public:
    int countPrefixes(vector<string>& arr, string s) {
        int c = arr.size();
        for(int i = 0; i<arr.size(); i++){
            for(int j = 0; j<arr[i].size(); j++){
                if(arr[i][j] != s[j]){
                    c--;
                    break;
                }
            }
        }
        return c;
    }
};