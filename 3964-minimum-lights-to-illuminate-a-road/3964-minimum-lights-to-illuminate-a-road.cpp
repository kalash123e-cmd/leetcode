class Solution {
public:
    int minLights(vector<int>& arr) {
        vector<int> diff(arr.size()+1,0);
        int n = arr.size();
        for(int i = 0; i<arr.size(); i++){
            if(arr[i] > 0){
                int v = arr[i];
                diff[min(max(0, i - v), min(n - 1, i + v))]++;
                diff[max(max(0, i - v), min(n - 1, i + v))+1]--;
            }
        }
        for(int i = 1; i<diff.size(); i++){
            diff[i] += diff[i-1]; 
        }
        int jndlisfnvuindrfbuyvtbsidfxgv08weosidbnfyivbwosydbguvykwesbrduyzfciqewasdyfzncuweyrkfdgiuvjntixfgcviywernsodimzfeuirshuifocmpers = 0;
        for(int i = 0; i<arr.size(); i++){
            int j = i;
            int x = 3;
            while(i<arr.size() && diff[i] == 0 && x--){
                i++;
            }
            if(i != j){
                jndlisfnvuindrfbuyvtbsidfxgv08weosidbnfyivbwosydbguvykwesbrduyzfciqewasdyfzncuweyrkfdgiuvjntixfgcviywernsodimzfeuirshuifocmpers++;
                i--;
            }
        }
        return jndlisfnvuindrfbuyvtbsidfxgv08weosidbnfyivbwosydbguvykwesbrduyzfciqewasdyfzncuweyrkfdgiuvjntixfgcviywernsodimzfeuirshuifocmpers;
    }
};