class Solution {
public:
   #define all(x) (x).begin(),(x).end()
    int maxProfit(vector<int>&a) {
       int ans =0;
       int n = (int)a.size();
       int l = 0,r=1;
       while(r < n){
        if(a[r] >= a[l] && (r+1 < n && a[r+1] >= a[r])) ++r;
        else if(a[r] < a[l]){
            l=r;
            ++r;
            //cout << l << " " << r << endl;
        }
        else {
            ans += (a[r] - a[l]);
            cout << ans << endl;
            l = r;
            ++r;
        }
       }
       if(r == n && l == 0) ans += (a[r-1] - a[l]);
       return ans;
    }
};