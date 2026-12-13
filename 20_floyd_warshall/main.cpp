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
    const long long INF=(1LL<<60);
    vector<vector<long long>> d(N,vector<long long>(N,INF));
    for(int i=0;i<N;i++) d[i][i]=0;
    for(int i=0;i<M;i++){
        int u,v; long long w; cin>>u>>v>>w;
        d[u][v]=min(d[u][v],w);      // 有向辺
    }
    for(int k=0;k<N;k++)             // 経由する頂点（外側ループが重要）
        for(int i=0;i<N;i++)
            for(int j=0;j<N;j++)
                d[i][j]=min(d[i][j],d[i][k]+d[k][j]);
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            if(j) cout<<' ';
            cout<<(d[i][j]==INF?-1:d[i][j]);
        }
        cout<<"\n";
    }
    return 0;
}
