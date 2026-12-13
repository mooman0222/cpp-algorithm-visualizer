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
    int N; long long K; if(!(cin>>N>>K)) return 0;
    vector<long long> A(N);
    for(auto &x:A) cin>>x;           // 要素は正の数であること（前提）
    long long sum=0; int ans=INT_MAX;
    int l=0;
    for(int r=0;r<N;r++){
        sum+=A[r];
        while(sum>=K){               // 満たしたら左を詰めて短くする
            ans=min(ans,r-l+1);
            sum-=A[l++];
        }
    }
    cout<<(ans==INT_MAX?-1:ans)<<"\n";
    return 0;
}
