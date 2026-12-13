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
// バブルソート（手書き例）。実戦では基本 std::sort を使う。
int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int N; if(!(cin>>N)) return 0;
    vector<long long> A(N);
    for(auto &x:A) cin>>x;
    for(int i=0;i<N;i++)                 // パス
        for(int j=0;j+1<N-i;j++)         // 隣同士を比較
            if(A[j]>A[j+1]) swap(A[j],A[j+1]);
    // 参考: sort(A.begin(), A.end());  // O(N log N)
    for(int i=0;i<N;i++){ if(i) cout<<' '; cout<<A[i]; }
    cout<<"\n";
    return 0;
}
