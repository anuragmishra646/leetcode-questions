class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1, 0);
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i-lights[i]);
                int r = min(n-1, i+lights[i]);
               diff[l]++;
               diff[r+1]--;
           }
        }
        int count = 0;
        int sum = 0;
        int covered = -1;
        for(int i = 0; i < n; i++) {
            sum += diff[i];
            if(sum > 0 || i <= covered) {
                continue;
            }
            count++;
            int pos = min(n-1, i+1);
            covered = min(n-1, pos+1);
        }
        return count;
    }
};