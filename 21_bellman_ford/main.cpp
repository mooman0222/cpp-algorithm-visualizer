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
    int N,M,S; if(!(cin>>N>>M>>S)) return 0;
    struct Edge{int u,v; long long w;};
    vector<Edge> es(M);
    for(auto &e:es) cin>>e.u>>e.v>>e.w;   // 有向辺（重みは負も可）
    const long long INF=(1LL<<60);
    vector<long long> dist(N,INF);
    dist[S]=0;
    for(int round=0; round<N-1; round++)
        for(auto &e:es)
            if(dist[e.u]!=INF)
                dist[e.v]=min(dist[e.v],dist[e.u]+e.w);
    for(auto &e:es)                       // もう1周で負閉路を検出
        if(dist[e.u]!=INF && dist[e.v]>dist[e.u]+e.w){
            cout<<"NEGATIVE CYCLE\n";
            return 0;
        }
    for(int i=0;i<N;i++){
        if(i) cout<<' ';
        cout<<(dist[i]==INF?-1:dist[i]);
    }
    cout<<"\n";
    return 0;
}
