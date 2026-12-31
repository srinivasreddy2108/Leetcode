class Solution {
public:
   
    bool threeFibonacciSum(int n) {
        int i=0;
        int j=1;
        int k=i+j;
        vector<int>v;
        v.push_back(0);
        v.push_back(1);
        
        while(k<=n){
            v.push_back(k);
            i=j;
            j=k;
            k=i+j;
            
        }
        for(int i=0;i<v.size()-2;i++){
            if(v[i]+v[i+1]+v[i+2]==n){
                return 1;
            }
        }
        return 0;
    }
};