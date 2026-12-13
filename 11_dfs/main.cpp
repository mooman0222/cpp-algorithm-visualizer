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
int H,W;
vector<string> G;
vector<vector<int>> vis;
void dfs(int r,int c){
    vis[r][c]=1;
    const int dr[4]={1,-1,0,0}, dc[4]={0,0,1,-1};
    for(int k=0;k<4;k++){
        int nr=r+dr[k], nc=c+dc[k];
        if(nr<0||nr>=H||nc<0||nc>=W) continue;
        if(G[nr][nc]=='.'||vis[nr][nc]) continue;
        dfs(nr,nc);
    }
}
int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    if(!(cin>>H>>W)) return 0;
    G.resize(H);
    for(auto &row:G) cin>>row;
    vis.assign(H,vector<int>(W,0));
    int ans=0;
    for(int i=0;i<H;i++) for(int j=0;j<W;j++)
        if(G[i][j]=='#'&&!vis[i][j]){ ans++; dfs(i,j); }
    cout<<ans<<"\n";
    return 0;
}
