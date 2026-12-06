class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int start = 0;
        int end = 0;
        int ans = 0;
        int n = (int)nums.size();
        while(end < n){
            if(nums[end] == val){
                ++end;
            }else{
                nums[start++]=nums[end++];
                ++ans;
            }
        }
        return ans;
    }
};