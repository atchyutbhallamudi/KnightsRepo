class Solution {
public:
    long long numberOfWays(string s) {
        int n = s.size();
        vector<int>countbef(n,0);
        vector<int>countaf(n,0);
        for(int i = 0;i<s.size();i++){
            if(s[i] == '0'){
                if(i!=n-1)countbef[i+1]+=1;
                if(i!=0)countaf[i-1]+=1;
            }
        }
        for(int i = 1;i<n;i++){
           countbef[i]+=countbef[i-1];
        }
        for(int i = n-2;i>=0;i--){
           countaf[i]+=countaf[i+1];
        }
        long long ans = 0;
        for(int i = 1;i<n-1; i++){
            int zb = countbef[i];
            int za = countaf[i];
            if(s[i] == '1'){
                ans+=1LL*zb*za;
            }
            else{
                ans+=1LL*(i-zb)*(n-i-1-za);
            }
        }
        return ans;
    }
};