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
    for(int i=0;i<N;i++){
        if(A[i]==X){ cout<<i<<"\n"; return 0; }  // 0-indexed
    }
    cout<<-1<<"\n";
    return 0;
}
