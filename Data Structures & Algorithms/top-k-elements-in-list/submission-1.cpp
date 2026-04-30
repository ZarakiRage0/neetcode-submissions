class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        int CAPACITY =k;
        vector<int> result;
        result.reserve(CAPACITY);

        unordered_map<int, int> f; // frequency map
        for(int n : nums){
            f[n]++;
        }
        for(auto& pair : f){
            if( result.size() != result.capacity()){
                result.push_back(pair.first);
            } else {
                int minimun = getMinFreqIndexFromVect(result, f);
                if( f[result[minimun]] < pair.second){
                    result[minimun] = pair.first;
                } 
            }

        }

        return result;
    }

private:
    int getMinFreqIndexFromVect(vector<int>& r, unordered_map<int, int>& f){
        int minimum = 0;
        for(int i = 0; i < r.size(); i++){
            if( f[r[i]]< f[r[minimum]]){
                minimum = i;
            }
        }
        return minimum;
    }
};
