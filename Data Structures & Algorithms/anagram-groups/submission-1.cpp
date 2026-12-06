class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string,vector<string>> map1;
        for(string &s : strs){
            string tmp = s;
            sort(s.begin(),s.end());
            map1[s].push_back(tmp);
        }
        for(auto &itr : map1) ans.push_back(itr.second);
        return ans;
    }
};
