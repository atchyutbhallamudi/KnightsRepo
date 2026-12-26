class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        map<int,int> mp;
        for(int i = 0;i<(int)tasks.size();i++) mp[tasks[i]]++;

        int ans = 0;
        for(auto v : mp){
            if(v.second == 1) return -1;  
            ans += (v.second+2)/3;         
        }
        return ans;
    }
};