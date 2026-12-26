class Solution {
public:

    string encode(vector<string>& strs) {
        int n = strs.size();
        string s = "";

        for(int i = 0 ; i < n ; i++){
            int size = strs[i].size();
            s+=to_string(size);
            s+='#';
            s+=strs[i];
        }

        return s;
    }

    vector<string> decode(string s) {
        vector<string>ans;

        int n = s.size();
        int i =0;
        while(i<n){
            int charsize = 0;
            while(s[i]!='#'){
                charsize = charsize * 10 + (s[i] - '0');
                i++;
            }

            i++;
            string news = "";
            for(int j = 0;j<charsize;j++){
                news += s[i];
                i++;
            }
            ans.push_back(news);
        }

        return ans;
    }
};
