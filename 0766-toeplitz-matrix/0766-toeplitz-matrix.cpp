class Solution {
public:
    bool isToeplitzMatrix(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        unordered_map<int,vector<int>>mpp;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(mpp.find(i-j)!=mpp.end()&&mpp[i-j].back()!=matrix[i][j]){
                    return 0;
                }
                else{
                    mpp[i-j].push_back(matrix[i][j]);
                }
            }
        }
        return 1;
    }
};