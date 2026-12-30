class Solution {
public:
    string removeDigit(string number, char digit) {
        int n=number.size();
        string maxi;
        vector<int>v;
        for(int i=0;i<n;i++){
            if(number[i]-'0'==digit-'0'){
                v.push_back(i);
            }
        }
        for(int i=0;i<v.size();i++){
            string s;
            for(int j=0;j<v[i];j++){
                s+=number[j];
            }
            for(int j=v[i]+1;j<n;j++){
                s+=number[j];
            }
            if(maxi<s){
                maxi=s;
            }
        }
        return maxi;
    }
};