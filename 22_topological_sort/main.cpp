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
    int N,M; if(!(cin>>N>>M)) return 0;
    vector<vector<int>> G(N);
    vector<int> indeg(N,0);
    for(int i=0;i<M;i++){
        int u,v; cin>>u>>v;          // u の後に v が来る
        G[u].push_back(v);
        indeg[v]++;
    }
    queue<int> q;
    for(int i=0;i<N;i++) if(indeg[i]==0) q.push(i);
    vector<int> ans;
    while(!q.empty()){
        int u=q.front(); q.pop();
        ans.push_back(u);
        for(int v:G[u]) if(--indeg[v]==0) q.push(v);
    }
    if((int)ans.size()!=N){ cout<<-1<<"\n"; return 0; }  // 閉路あり
    for(int i=0;i<N;i++){ if(i) cout<<' '; cout<<ans[i]; }
    cout<<"\n";
    return 0;
}
