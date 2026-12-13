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
    int N,CAP; if(!(cin>>N>>CAP)) return 0;
    vector<int> w(N),v(N);
    for(int i=0;i<N;i++) cin>>w[i]>>v[i];
    vector<vector<int>> dp(N+1,vector<int>(CAP+1,0));
    for(int i=1;i<=N;i++){
        for(int j=0;j<=CAP;j++){
            dp[i][j]=dp[i-1][j];                        // 入れない
            if(w[i-1]<=j) dp[i][j]=max(dp[i][j],dp[i-1][j-w[i-1]]+v[i-1]); // 入れる
        }
    }
    cout<<dp[N][CAP]<<"\n";
    return 0;
}
