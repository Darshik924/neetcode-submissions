class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prd = 1;
        int n = nums.size();
        vector<int> dpm(n, -11);
        vector<int> dpn(n, 11);

        dpm[0] = nums[0];
        dpn[0] = nums[0];
        prd = dpm[0];

        for (int i=1; i<n; ++i) {
            dpm[i] = nums[i];
            dpn[i] = nums[i];

            if (nums[i] > 0) {
                dpm[i] = max(dpm[i], nums[i] * dpm[i - 1]);
                dpn[i] = min(dpn[i], nums[i] * dpn[i - 1]);
            } else {
                dpm[i] = max(dpm[i], nums[i] * dpn[i - 1]);
                dpn[i] = min(dpn[i], nums[i] * dpm[i - 1]);
            }

            prd = max(prd, dpm[i]);
        }
        return prd;
    }
};
