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
int partition(vector<long long> &A,int l,int r){
    long long pivot=A[r];            // 末尾をピボット（Lomuto方式）
    int i=l-1;
    for(int j=l;j<r;j++){
        if(A[j]<=pivot){ i++; swap(A[i],A[j]); }
    }
    swap(A[i+1],A[r]);
    return i+1;                      // ピボットの位置
}
void quicksort(vector<long long> &A,int l,int r){
    if(l>=r) return;
    int p=partition(A,l,r);
    quicksort(A,l,p-1);
    quicksort(A,p+1,r);
}
int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int N; if(!(cin>>N)) return 0;
    vector<long long> A(N);
    for(auto &x:A) cin>>x;
    quicksort(A,0,N-1);
    // 実戦では sort(A.begin(),A.end());
    for(int i=0;i<N;i++){ if(i) cout<<' '; cout<<A[i]; }
    cout<<"\n";
    return 0;
}
