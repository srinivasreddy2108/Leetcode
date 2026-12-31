class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        int m=list1.size();
        int n=list2.size();
        int mini=INT_MAX;
        unordered_map<string,int>mpp;
        for(int i=0;i<m;i++){
            mpp[list1[i]]=i+1;
        }
        vector<int>v;
        for(int i=0;i<n;i++){
            if(mpp.find(list2[i])!=mpp.end()&&mpp[list2[i]]+i-1<mini){
                mini=mpp[list2[i]]+i-1;
                v.clear();
                v.push_back(i);
            }
            else if(mpp.find(list2[i])!=mpp.end()&&mpp[list2[i]]+i-1==mini){
                v.push_back(i);
            }
        }
        vector<string>ans;
        for(int i=0;i<v.size();i++){
            ans.push_back(list2[v[i]]);
        }
        return ans;
    }
};