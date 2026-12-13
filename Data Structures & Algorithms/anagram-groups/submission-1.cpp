class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for (string str : strs) {
            array<int, 26> count;
            count.fill(0);
            for (unsigned char chr: str) {
                count[chr - 'a']++;
            }
            string key;
            for (int freq : count) {
                key += ","+to_string(freq);
            }
            mp[key].push_back(str);
        }
        vector<vector<string>> out;
        for (const auto& pairs : mp) {
            out.push_back(pairs.second);
        }
        return out;
    }
};
