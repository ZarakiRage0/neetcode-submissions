class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // sorted array
        int left = 0;
        int right = numbers.size() - 1;

        while ( left < right ) { // left always != right
            int currentSum = numbers[left] + numbers[right];
            
            if (currentSum == target) return {left + 1, right + 1};

            if (currentSum < target){
                // left is weak
                left++;
            } else {
                right--;
            }
        }

        // 1 indexed
        return {left + 1 , right + 1}; 
    }
};
