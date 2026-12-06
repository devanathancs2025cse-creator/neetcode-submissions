class Solution {
public:
    #define all(x) (x).begin(),(x).end()
    int search(vector<int>& nums, int target) {
        auto it = lower_bound(all(nums),target);
        if(it != nums.end() && *it == target){
            return it - nums.begin();
        }
        return -1;
    }
};
