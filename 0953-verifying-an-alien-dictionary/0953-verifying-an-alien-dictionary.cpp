class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        unordered_map<char,int>mpp;
        
        for(int i=0;i<order.size();i++){
            mpp[order[i]]=i+1;
        }
        int n=words.size();
        for(int i=0;i<n-1;i++){
            int j=0,k=0;
            bool flag=0;
            while(j<words[i].size()&&k<words[i+1].size()){   
                if(mpp[words[i][j]]<mpp[words[i+1][k]]){
                    flag=1;
                    break;
                }
                if(mpp[words[i][j]]>mpp[words[i+1][k]]){
                    return 0;
                }
                
                j++;
                k++;
            }
            if(j!=words[i].size()&&k==words[i+1].size()){
                return 0;
            }
        }
        return 1;
    }
};