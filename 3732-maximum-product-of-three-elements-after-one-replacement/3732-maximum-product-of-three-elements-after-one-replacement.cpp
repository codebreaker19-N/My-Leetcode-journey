class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<long long> a(nums.begin(), nums.end());
        sort(a.begin(), a.end());

        long long ans = 0;
        long long p1 = a[n-1]*a[n-2];
        long long p2 = a[0]*a[1];
        long long p3 = a[0] * a[n-1];
        long long bestPair = max({p1,p2,p3,-p1,-p2,-p3});

        ans = 100000LL * bestPair;

        if(n >= 4){
            long long x = a[n-1] * a[n-2] * a[n-3];
            long long y = a[0]* a[1] * a[n-1];

            ans = max({ans,x,y});
        }

        return ans;
    }
};