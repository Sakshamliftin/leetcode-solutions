class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cnt1 = 0,cnt2 = 0;
        int maj1 = 0,maj2 = 0;

        for (int x : nums) {
            if (cnt1 > 0 && x == maj1) {
                cnt1++;
            } else if (cnt2 > 0 && x == maj2) {
                cnt2++;
            } else if (cnt1 == 0) {
                maj1 = x;
                cnt1 = 1;
            } else if (cnt2 == 0) {
                maj2 = x;
                cnt2 = 1;
            } else {
                cnt1--;
                cnt2--;
            }
        }

        cnt1 = 0;
        cnt2 = 0;
        for (int x : nums) {
            if (x == maj1) cnt1++;
            else if (x == maj2) cnt2++;
        }

        int n = nums.size();
        vector<int> res;
        if (cnt1>n/3) res.push_back(maj1);
        if (cnt2>n/3) res.push_back(maj2);
        return res;
    }
};