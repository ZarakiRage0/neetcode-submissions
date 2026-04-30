class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // hashmap
        // iterate
        // check map 
        //  return 
        // else add to map

        unordered_map<int, int> numsMap;
        for(int i : nums){
            if(numsMap.find(i) != numsMap.end()){
                return true;
            }
            numsMap[i] = 1;
        }
        return false;
    }
};