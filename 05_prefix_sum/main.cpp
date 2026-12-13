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
    int N,Q; if(!(cin>>N>>Q)) return 0;
    vector<long long> pref(N+1,0);
    for(int i=0;i<N;i++){ long long x; cin>>x; pref[i+1]=pref[i]+x; }
    while(Q--){
        int l,r; cin>>l>>r;          // 1-indexed, 両端を含む
        cout<<pref[r]-pref[l-1]<<"\n";
    }
    return 0;
}
