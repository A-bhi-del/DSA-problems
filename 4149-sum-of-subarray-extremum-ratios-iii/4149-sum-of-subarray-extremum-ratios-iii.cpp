class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();

        int i = 0;
        int j = 0;

        long long ans = 0;

        while(i < n && j < n){
            while(j < n && nums[i] == nums[j]){
                j++;
            }

            int len = j - i;
            long long res = (len * 1LL * (len + 1))/2;

            ans += res;
            i = j;
        }

        return ans;
    }
};