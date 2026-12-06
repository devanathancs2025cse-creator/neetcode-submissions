class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans = "";
        int l = 0,l1 = 0;
        int f = 1;
        while(l < word1.length() && l1 < word2.length()){
            if(f){
                ans += word1[l++];
                f^=1;
            }else{
                ans += word2[l1++];
                f^=1;
            }
        }
        while(l < word1.length()) ans += word1[l++];
        while(l1 < word2.length()) ans += word2[l1++];
        return ans;
    }
};