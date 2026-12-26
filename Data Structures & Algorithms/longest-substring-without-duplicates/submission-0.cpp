class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();

        int l =0;
        int r =0;
        unordered_map<char,int>mpp;
        int len = 0;
        while(l<=r && r<n){
            if(mpp.find(s[r])==mpp.end()){
                mpp[s[r]]++;
                r++;
            }else{
                mpp.erase(s[l]);
                l++;
            }

            len = max(len,r-l);
        }

        return len;
    }
};
