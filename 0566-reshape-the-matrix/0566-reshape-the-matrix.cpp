class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m=mat.size();
        int n=mat[0].size();
        if(m*n!=r*c){
            return mat;
        }
        vector<vector<int>> ans(r, vector<int>(c/r, 0));
        vector<int>v;
        int k=0;
        for(int i=0;i<mat.size();i++){
            for(int j=0;j<mat[0].size();j++){
                v.push_back(mat[i][j]);
            }
        }
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        for(int i=0;i<r;i++){
            vector<int>temp;
            for(int j=0;j<c;j++){
                temp.push_back(v[k]);
                k++;
            }
            ans[i]=temp;
        }
        return ans;
    }
};