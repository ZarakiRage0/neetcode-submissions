class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int p = 1;
        bool isThereOneZero = false;
        bool areThereMoreThanTwoZeros = false;
        for(int x : nums){
            if(x){
                p = p*x;
                
            } else {
                areThereMoreThanTwoZeros = isThereOneZero && true;
                isThereOneZero = true;
            }
        }


        vector<int> result(nums.size());
        for(int i = 0; i < nums.size(); i++){
            if(areThereMoreThanTwoZeros){
                result[i] = 0;
            } else if(isThereOneZero && nums[i]) {
                result[i] = 0;
            } else if(isThereOneZero){
                result[i] = p;
            } else {
                result[i] = p / nums[i];
            }
        }
        return result;
    }
};
