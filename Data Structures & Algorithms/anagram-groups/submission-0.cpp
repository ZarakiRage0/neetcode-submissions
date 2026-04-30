class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string, vector<string>> resultMap;

        for(string s : strs){
            string key = makeKey(s);
            resultMap[key].push_back(s);
        }

        vector<vector<string>> result;
        for(const auto& pair : resultMap){
            result.push_back(pair.second);
        }
        return result;
    }

    string makeKey(const string s){
        string key = "K";

        vector<int> countVect(26,0);
        for(char c : s){
            countVect[c - 'a']++;
        }
        for(int count : countVect){
            key += '-' + to_string(count);
        }
        return key;
    }
};
