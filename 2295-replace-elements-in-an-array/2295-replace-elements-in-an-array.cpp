class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n = nums.size();

        for(int i = 0; i < n; i++){
            mp[nums[i]] = i;
        }

        for(auto arr : operations){
            int a = arr[0];
            int b = arr[1];

            nums[mp[a]] = b;
            mp[b] = mp[a];
        }

        return nums;
    }
};