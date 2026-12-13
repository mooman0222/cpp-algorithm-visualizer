#include <algorithm>
#include <climits>
#include <iostream>
#include <map>
#include <numeric>
#include <queue>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>
using namespace std;
int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int H,W; if(!(cin>>H>>W)) return 0;
    vector<string> G(H);
    for(auto &row:G) cin>>row;
    pair<int,int> S,Gpos;
    for(int i=0;i<H;i++) for(int j=0;j<W;j++){
        if(G[i][j]=='S') S={i,j};
        if(G[i][j]=='G') Gpos={i,j};
    }
    const int INF=1e9;
    vector<vector<int>> dist(H,vector<int>(W,INF));
    queue<pair<int,int>> q;
    dist[S.first][S.second]=0; q.push(S);
    const int dr[4]={1,-1,0,0}, dc[4]={0,0,1,-1};
    while(!q.empty()){
        auto [r,c]=q.front(); q.pop();
        for(int k=0;k<4;k++){
            int nr=r+dr[k], nc=c+dc[k];
            if(nr<0||nr>=H||nc<0||nc>=W) continue;
            if(G[nr][nc]=='#'||dist[nr][nc]!=INF) continue;
            dist[nr][nc]=dist[r][c]+1;
            q.push({nr,nc});
        }
    }
    int ans=dist[Gpos.first][Gpos.second];
    cout<<(ans==INF?-1:ans)<<"\n";
    return 0;
}
