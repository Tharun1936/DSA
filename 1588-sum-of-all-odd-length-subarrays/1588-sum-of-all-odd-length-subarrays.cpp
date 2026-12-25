class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n = arr.size();
        int sum = 0;
        for(int i=0;i<n;i++){
            int subSum = 0;
            for(int j=i;j<n;j++){
                subSum = subSum + arr[j];
                int len = j-i+1;
                if(len%2==1){
                    sum = sum + subSum;
                }
            }
        }
        return sum;
    }
};