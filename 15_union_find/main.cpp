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
struct DSU{
    vector<int> p,r;
    DSU(int n):p(n),r(n,0){ iota(p.begin(),p.end(),0); }
    int find(int x){ return p[x]==x?x:p[x]=find(p[x]); }   // 経路圧縮
    void unite(int a,int b){
        a=find(a); b=find(b);
        if(a==b) return;
        if(r[a]<r[b]) swap(a,b);
        p[b]=a;
        if(r[a]==r[b]) r[a]++;
    }
    bool same(int a,int b){ return find(a)==find(b); }
};
int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int N,Q; if(!(cin>>N>>Q)) return 0;
    DSU dsu(N);
    while(Q--){
        int t,a,b; cin>>t>>a>>b;
        if(t==0) dsu.unite(a,b);
        else cout<<(dsu.same(a,b)?1:0)<<"\n";
    }
    return 0;
}
