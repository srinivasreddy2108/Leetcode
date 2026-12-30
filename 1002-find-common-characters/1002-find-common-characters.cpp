class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        int m=words.size();
        int n=words[0].size();
        vector<string>ans;
        for(int k=0;k<26;k++){
        int mini=INT_MAX;
        for(int i=0;i<m;i++){
            int count=0;
            for(int j=0;j<n;j++){
                if(words[i][j]==k+'a'){
                    count++;
                }
            }
            mini=min(mini,count);
        }
        for(int l=1;l<=mini;l++){
            string s;
            s+='a'+k;
            ans.push_back(s);
        }
        }
        return ans;
    }
};