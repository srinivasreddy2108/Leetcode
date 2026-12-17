class Solution {
public:
    string decryptMessage(string s) {
        vector<string>v;
        s.push_back(' ');
        int n=s.size();
        string store;
        for(int i=0;i<n;i++){
            if(s[i]==' '){
                v.push_back(store);
                store="";
                continue;
            }
            store+=s[i];
        }
        vector<int>temp;
        for(int i=0;i<v.size();i++){
            int num=0;
            for(int j=0;j<v[i].size();j++){
                if(v[i][j]>='0'&&v[i][j]<='9'){
                    num=num*10+v[i][j]-'0';
                }
            }
            temp.push_back(num);
        }
        string ans;
        for(int i=0;i<v.size();i++){
            if(ans!=""){
                ans+=' ';
            }
            for(int j=0;j<v[i].size();j++){
                if(v[i][j]=='#'){
                    break;
                }
                ans+=((26+v[i][j]-'a'-(temp[i]%26))%26)+'a';
            }
            
        }
        return ans;
    }
};