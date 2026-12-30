class Solution {
public:
    int countSegments(string s) {
        s.push_back(' ');
        int n=s.size();
        int count=0;
        bool flag=0;
        for(int i=0;i<n;i++){
            if(s[i]==' '&&flag==1){
                count++;
                flag=0;
            }
            else if(s[i]!=' '){
                flag=1;
            }
        }
        return count;
    }
};