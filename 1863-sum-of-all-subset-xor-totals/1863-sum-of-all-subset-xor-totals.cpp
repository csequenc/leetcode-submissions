
class Solution {
public:
    int subsetXORSum(vector<int>& nums) {

        vector<int> v = {0};

        for(int i = 0; i < nums.size(); i++) {

            int n = v.size();

            for(int j = 0; j < n; j++) {
                v.push_back(v[j] ^ nums[i]);
            }
        }

        int ans = 0;

        for(int x : v) {
            ans += x;
        }

        return ans;
    }
};
