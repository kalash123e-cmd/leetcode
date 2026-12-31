class Solution {
public:
    int countWords(vector<string>& arr, vector<string>& brr) {
        unordered_map<string,int> f;
        unordered_map<string,int> g;
        for(int i = 0; i<arr.size(); i++){
            f[arr[i]]++;
        }
        for(int i = 0; i<brr.size(); i++){
            g[brr[i]]++;
        }
        int c = 0;
        for(int i = 0; i<arr.size(); i++){
            if(f[arr[i]] == 1 && g[arr[i]] == 1){
                c++;
            }
        }
        return c;
    }
};