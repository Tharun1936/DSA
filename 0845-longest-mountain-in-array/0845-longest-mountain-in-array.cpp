class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();
        if(n < 3){
            return 0;
        }
        int ans = 0;
        for(int i = 1; i <= n-2; ){
            if(arr[i] > arr[i-1] && arr[i] > arr[i+1]){
                int j = i;
                int k = i;
                while(j > 0 && arr[j] > arr[j-1]){
                    j--;
                }
                while(k < n-1 && arr[k] > arr[k+1]){
                    k++;
                }
                int count = k-j+1;
                ans = max(ans,count);
                i = k;
            }
            else{
                i++;
            }
        }
        return ans;
    }
};