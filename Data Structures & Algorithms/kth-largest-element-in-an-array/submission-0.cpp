class Solution {
public:
#define pq priority_queue
    int findKthLargest(vector<int>& nums, int k) {
        pq<int,vector<int>> q;
        for(int i : nums) q.push(i);
        while(k--){if(k == 0)return q.top();else q.pop();}
    }
};
