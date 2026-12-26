class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& arr) {
        vector<bool> x(101,0);
        for(int i = 0; i<arr.size(); i++){
            if(x[arr[i]] == false){
                x[arr[i]] = true;
            }
            else{
                x[arr[i]] = false;
            }
        }
        vector<int> res;
        for(int i = 0; i<x.size(); i++){
            if(x[i] == true){
                res.push_back(i);
            }
        }
        sort(res.begin(),res.end());
        return res;
    }
};