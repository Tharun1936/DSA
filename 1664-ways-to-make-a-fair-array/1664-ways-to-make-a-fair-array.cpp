class Solution {
public:
    int waysToMakeFair(vector<int>& nums) {
        // int n = nums.size();
        // int res = 0;
        // for(int i=0;i<n;i++){
        //     int oddSum = 0;
        //     int evenSum = 0;
        //     int index = 0;
        //     for(int j=0;j<n;j++){
        //         if(i==j){
        //             continue;
        //         }
        //         if(index % 2 == 0){
        //             evenSum += nums[j];
        //         }
        //         else{
        //             oddSum += nums[i];
        //         }
        //         index++;
        //     }
        //     if(oddSum == evenSum){
        //         res++;
        //     }
        // }
        // return res;

        int n = nums.size();
        int count = 0;
        int rightOddSum = 0;
        int rightEvenSum = 0;
        for(int i =0;i<n;i++){
            if(i%2==0){
                rightEvenSum+=nums[i];
            }
            else{
                rightOddSum+=nums[i];
            }
        }
        int leftOddSum = 0;
        int leftEvenSum = 0;
        for(int i =0;i<n;i++){
            if(i%2==0){
                rightEvenSum-=nums[i];
            }
            else{
                rightOddSum-=nums[i];
            }
            if(rightEvenSum+leftOddSum==rightOddSum+leftEvenSum){
                count++;
            }
            if(i%2==0){
                leftEvenSum +=nums[i];
            }
            else{
                leftOddSum+=nums[i];
            }
        }
        return count;
    }
};