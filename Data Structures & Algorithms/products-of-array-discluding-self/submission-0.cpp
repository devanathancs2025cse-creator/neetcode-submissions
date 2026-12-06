class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> pref(int(nums.size())),suff(int(nums.size()));
        pref[0] = nums[0];
        int n = (int)nums.size();
        suff[(int)nums.size()-1] = nums[(int)nums.size()-1];
        for(int i = 1;i<n;++i){
            pref[i] = pref[i-1] * nums[i];
        }
        for(int i = n-2;i>=0;--i) suff[i] = suff[i+1] * nums[i];
        vector<int> ans(n);
        ans[0] = suff[1];
        ans[n-1] = pref[n-2];
        for(int i = 1;i+1<n;++i){
            ans[i] = pref[i-1] * suff[i+1];
        }
        return ans;
        }

};
