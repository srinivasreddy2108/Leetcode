class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size()/2;i+=1){
            s[2*i+1]=s[2*i]+(s[2*i+1]-'0');
        }
        return s;
    }
};