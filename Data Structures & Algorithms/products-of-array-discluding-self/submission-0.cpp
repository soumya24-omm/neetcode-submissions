class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>pref(n,1);
        vector<int>suff(n,1);

        for(int i = 1 ; i < n; i++){
            suff[i]=suff[i-1]*nums[i-1];
            pref[n-i-1]=pref[n-i]*nums[n-i];
        }

        vector<int>ans(n);
        for(int i =0;i<n;i++){
            ans[i] = (pref[i])*(suff[i]);
        }

        return ans;

    }
};