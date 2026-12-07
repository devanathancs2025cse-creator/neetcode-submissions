class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k%=nums.size();
        reverse(nums.begin(),nums.end());
        int c = 0;
        while(c < k){
            nums.push_back(nums[0]);
            nums.erase(nums.begin());
            ++c;
        }
        reverse(nums.begin(),nums.end());
    }
};