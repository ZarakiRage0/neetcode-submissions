class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> sMap;
        for(char c :s){
            sMap[c]++;
        }
        for(char c :t){
            if( !sMap.count(c)){
                return false;
            }
            sMap[c]--;
        }
        for (auto &[key, val] : sMap) {
            if (val != 0) {
                return false;
            }
        }
        return true;
    }
};
