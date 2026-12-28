class Solution {
public:
    int minLights(vector<int>& lights) {
         int n = lights.size();

        vector<int> ravelunico = lights;

        vector<int> diff(n + 2, 0);

        for(int i=0;i<n;i++){
            int v = lights[i];
            if (v>0){
                int l = max(0,i-v);
                int r = min(n-1,i+v);

                diff[l] += 1;
                diff[r+1]-=1;
            }
        }

        vector<int> vis(n, 0);
        int cur = 0;
        for (int i = 0; i < n; i++) {
            cur += diff[i];
            vis[i] = (cur > 0);
        }

        int ans = 0;

        for (int i = 0; i < n; ) {
            if (vis[i]) {
                i++;
                continue;
            }
            ans++;

            int pos = min(i + 1, n - 1);
            int l = max(0, pos - 1);
            int r = min(n - 1, pos + 1);

            for (int j = l; j <= r; j++) {
                vis[j] = 1;
            }

            i = r + 1;
        }

        return ans;
    }
};
   