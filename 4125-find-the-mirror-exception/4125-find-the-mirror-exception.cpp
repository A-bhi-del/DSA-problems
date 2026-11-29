class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st;

        for(int val : nums){
            st.insert(val);
        }

        for(int val : nums){
            int num = val;
            int rev = 0;

            while(val > 0){
                rev = (rev * 10) + (val % 10);
                val = val / 10;
            }

            if(!st.count(rev)){
                return num;
            }
        }

        return -1;
    }
};