class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> f;
        for(int i = 0; i<arr.size(); i++){
            f[arr[i]]++;
        }
        int x = 1;
        for(int i = 0; i<arr.size(); i++){
            if(f[arr[i]] == 1){
                if(x == k){
                    return arr[i];
                }
                x++;
            }
        }
        return "";
    }
};