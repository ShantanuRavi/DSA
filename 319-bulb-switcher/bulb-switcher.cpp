class Solution {
public:
    int bulbSwitch(int n) {
        if(n == 0){
            return 0;
        }
        // vector<bool> arr(n+1,false);
        // for(int r = 1; r <= n; r++){
        //     for(int j = r; j <= n; j = j + r){
        //         arr[j] = !arr[j];
        //     }
        // }
        // int count = 0;
        // for(int i = 1; i <= n; i++){
        //     if(arr[i] == 1){
        //         count++;
        //     }
        // }
        // return count;
        int result =  sqrt(n);
        return result;
    }
};