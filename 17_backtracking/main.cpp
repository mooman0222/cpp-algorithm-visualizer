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
int N; long long T;
vector<long long> A;
vector<int> cur, ans;
bool found=false;
void dfs(int idx,long long sum){
    if(found) return;
    if(idx==N){
        if(sum==T){ ans=cur; found=true; }
        return;
    }
    if(sum+A[idx]<=T){                 // 入れる（枝刈り付き）
        cur.push_back(idx);
        dfs(idx+1,sum+A[idx]);
        cur.pop_back();
        if(found) return;
    }
    dfs(idx+1,sum);                    // 入れない
}
int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    if(!(cin>>N>>T)) return 0;
    A.resize(N);
    for(auto &x:A) cin>>x;
    dfs(0,0);
    if(!found){ cout<<-1<<"\n"; return 0; }
    for(int i=0;i<(int)ans.size();i++){ if(i) cout<<' '; cout<<A[ans[i]]; }
    cout<<"\n";
    return 0;
}
