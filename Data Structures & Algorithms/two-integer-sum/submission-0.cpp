class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> result;
        unordered_map<int, int> map;

        for(int i = 0; i < nums.size(); i++){
            int n = nums[i];
            if(map.count(target-n)){
                result.push_back(map[target-n]);
                result.push_back(i);
            }
            map[n] = i;
        }

        return result;
    }
};
