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
    vector<vector<pair<int,long long>>> G(N);
    for(int i=0;i<M;i++){
        int u,v; long long w; cin>>u>>v>>w;
        G[u].push_back({v,w});       // 有向辺
    }
    const long long INF=(1LL<<60);
    vector<long long> dist(N,INF);
    dist[S]=0;
    using P=pair<long long,int>;
    priority_queue<P,vector<P>,greater<P>> pq;
    pq.push({0,S});
    while(!pq.empty()){
        auto [d,u]=pq.top(); pq.pop();
        if(d!=dist[u]) continue;     // 古いエントリを捨てる
        for(auto [v,w]:G[u]){
            if(dist[v]>d+w){
                dist[v]=d+w;
                pq.push({dist[v],v});
            }
        }
    }
    for(int i=0;i<N;i++){
        if(i) cout<<' ';
        cout<<(dist[i]==INF?-1:dist[i]);
    }
    cout<<"\n";
    return 0;
}
