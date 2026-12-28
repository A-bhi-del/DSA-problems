class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int>bulbs(n+1, 0);

        for(int i = 0; i < n; i++){
            int s = max(0, i - lights[i]);
            int e = min(n-1, i + lights[i]);

            if(lights[i] > 0){
                bulbs[s] += 1;
                bulbs[e+1] = -1;
            }
        }

        for(int i = 1; i <= n; i++){
            bulbs[i] = bulbs[i] + bulbs[i-1];
        }

        // for(int i = 0; i < n; i++){
        //     cout<<bulbs[i]<<" ";
        // }

        int ans = 0;
        int count = 0;

        for(int i = 0; i < n; i++){
            if(bulbs[i] == 0){
                count++;
            }else{
                int rem = count % 3;
                int div = count / 3;

                ans += div;
                if(rem > 0){
                    ans += 1;
                }

                count = 0;
            }
        }

        if(count > 0){
            int rem = count % 3;
            int div = count / 3;

            ans += div;
            if(rem > 0){
                ans += 1;
            }
        }

        return ans;
    }
};