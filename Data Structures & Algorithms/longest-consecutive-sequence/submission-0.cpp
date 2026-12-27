
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;

        for(int num : nums) {
            st.insert(num);
        }

        int maxCount = 0;

        for(int num : st) {

            // Check if num is the starting point
            if(st.find(num - 1) == st.end()) {

                int count = 1;
                int curr = num;

                while(st.find(curr + 1) != st.end()) {
                    count++;
                    curr++;
                }

                maxCount = max(maxCount, count);
            }
        }

        return maxCount;
    }
};
