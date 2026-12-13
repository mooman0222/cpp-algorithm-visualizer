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
    int N; if(!(cin>>N)) return 0;
    vector<long long> A(N);
    for(auto &x:A) cin>>x;
    long long X; cin>>X;
    int lo=0, hi=N-1;              // 探索範囲 [lo, hi]
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;       // オーバーフロー回避
        if(A[mid]==X){ cout<<mid<<"\n"; return 0; }
        else if(A[mid]<X) lo=mid+1;
        else hi=mid-1;
    }
    cout<<-1<<"\n";
    return 0;
}
