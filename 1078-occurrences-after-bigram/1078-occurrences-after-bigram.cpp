class Solution {
public:
    vector<string> findOcurrences(string text, string first, string second) {
        vector<string>v;
        text.push_back(' ');
        int n=text.size();
        if(n==2){
            return v;
        }
        string store;
        for(int i=0;i<n;i++){
            if(text[i]==' '){
                v.push_back(store);
                store="";
                continue;
            }
            store+=text[i];
        }
        vector<string>ans;
        for(int i=0;i<v.size()-2;i++){
            if(v[i]==first&&v[i+1]==second){
                ans.push_back(v[i+2]);
            }
        }
        return ans;
    }
};