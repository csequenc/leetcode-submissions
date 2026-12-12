class Solution {
public:
    int findMaxLength(vector<int>& nums) {

        int zeros = 0;
        int ones = 0;
        unordered_map <int,int> mp;
        mp[0] = -1;
        int n = nums.size();
        int ans = 0;

        for(int i=0;i<n;i++){
            if(nums[i] == 0) zeros++;
            else ones ++;
            int diff = ones - zeros;
            if (mp.find(diff) == mp.end()) mp[diff] = i;
            else ans = max(ans,i-mp[diff]);
        }

        if (zeros-ones == 0) return n;
        else return ans;
        
    }
};