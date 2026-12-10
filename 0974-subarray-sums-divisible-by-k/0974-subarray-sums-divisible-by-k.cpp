class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int ans=0;
        mp[0] = 1;
        int n = nums.size();
        int sum = 0;
        for(int i=0;i<n;i++){
            sum += nums[i];
            int ques = sum % k;
            if(ques < 0) ques = k + ques;
            if(mp[ques] != 0) ans += mp[ques];
            mp[ques]++;
            
        }
        return ans;
    }
};