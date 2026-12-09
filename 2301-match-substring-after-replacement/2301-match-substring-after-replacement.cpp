class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m=s.size();
        int n=sub.size();
        bool mp[128][128]={};

        for(auto &v:mappings){
            mp[v[0]][v[1]]=true;
        }

        for(int i=0;i<=m-n;i++){
            bool flag=true;

            for(int j=0;j<n;j++){
                if(s[i+j]==sub[j]){
                    continue;
                }
                
                if(!mp[sub[j]][s[i+j]]){
                    flag = false;
                    break;
                }
            }
            if(flag){
                return true;
            }
        }
        return false;
    }
};