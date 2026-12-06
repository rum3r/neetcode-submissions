class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp; //hash, idx's

        for (string s: strs) {
            
            vector<int> freq(26, 0);
            for (char c: s) {
                freq[c - 'a']++;
            }

            string hash = "";
            for (int i = 0; i < 26; ++i) {
                hash += char(freq[i] + '0');
            }

            mp[hash].push_back(s);
        }

        vector<vector<string>> ans;
        for (auto &[k, v]: mp) {
            ans.push_back(v);
        }

        return ans;
    }
};

//strings with same freq of characters
//a -> 0
//b -> 3
//c -> 1
