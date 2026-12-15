class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>> ans;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    int r1=i,c1=j;

                    int c2=j; //bottom-right col
                    while(c2<n && land[i][c2]==1){
                        c2++;
                    }
                    c2--;

                    int r2=i; //bottom-right row
                    while(r2<m && land[r2][j]==1){
                        r2++;
                    }
                    r2--;

                    ans.push_back({r1,c1,r2,c2});

                    for(int x=r1;x<=r2;x++){ //mark visited
                        for(int y=c1;y<=c2;y++){
                            land[x][y]=0;
                        }
                    }
                }
            }
        }
        return ans;
    }
};