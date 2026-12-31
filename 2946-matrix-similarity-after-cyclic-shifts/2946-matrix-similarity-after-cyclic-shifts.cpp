class Solution {
public:
    bool areSimilar(vector<vector<int>>& mat, int k) {
        int m=mat.size();
        int n=mat[0].size();
        k=k%n;
        vector<vector<int>> copy=mat;
        for(int i=0;i<m;i++){
            if(i%2==0){
                //left shift array by k
                vector<int>temp=mat[i];
                reverse(temp.begin(),temp.begin()+k);
                reverse(temp.begin()+k,temp.end());
                reverse(temp.begin(),temp.end());
                mat[i]=temp;
            }
            if(i%2==1){
                //left shift array by k
                vector<int>temp=mat[i];
                reverse(temp.begin(),temp.begin()+n-k);
                reverse(temp.begin()+n-k,temp.end());
                reverse(temp.begin(),temp.end());
                mat[i]=temp;
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cout<<mat[i][j]<<" ";
            }
            cout<<endl;
        }
        return mat==copy;
    }
};