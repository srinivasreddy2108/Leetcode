class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int j=0;
        int maxi=0;
        for(int i=0;i<strs.size();i++){
            maxi=max(maxi,(int)strs[i].size());
        }
        string ans;
        bool f=1;
        while(j<maxi&&f){
            int flag=1;
            char c=strs[0][j];
            for(int i=1;i<strs.size();i++){
                if(strs[i][j]!=c){
                    flag=0;
                    f=0;
                    break;
                }
            }
            if(flag==1){
                ans+=c;
            }
            j++;
        }
        return ans;
    }
};