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
    int N,K; if(!(cin>>N>>K)) return 0;
    priority_queue<int,vector<int>,greater<int>> pq;  // min-heap
    for(int i=0;i<N;i++){
        int x; cin>>x;
        pq.push(x);
        if((int)pq.size()>K) pq.pop();   // 小さい方を捨てる
    }
    vector<int> ans;
    while(!pq.empty()){ ans.push_back(pq.top()); pq.pop(); }
    sort(ans.begin(),ans.end(),greater<int>());
    for(int i=0;i<(int)ans.size();i++){ if(i) cout<<' '; cout<<ans[i]; }
    cout<<"\n";
    return 0;
}
