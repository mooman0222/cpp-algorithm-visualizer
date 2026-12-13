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
    int N; long long T; if(!(cin>>N>>T)) return 0;
    vector<long long> A(N);
    for(auto &x:A) cin>>x;
    long long ans=0;
    for(long long mask=0; mask<(1LL<<N); mask++){   // N<=20 が目安
        long long sum=0;
        for(int i=0;i<N;i++) if(mask>>i & 1LL) sum+=A[i];
        if(sum==T) ans++;
    }
    cout<<ans<<"\n";
    return 0;
}
