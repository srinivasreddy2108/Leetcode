class Solution {
public:
    int divisorSubstrings(int num, int k) {
        int store=num;
        string s;
        while(store){
            s+=store%10+'0';
            store/=10;
        }
        int cnt=0;
        reverse(s.begin(),s.end());
        int n=s.size();
        for(int i=0;i<=n-k;i++){
            int numm=0;
            for(int j=i;j<=i+k-1;j++){
                numm=numm*10+(s[j]-'0');
            }
            if(numm!=0&&num%numm==0){
                cnt++;
            }
        }
        return cnt;
    }
};