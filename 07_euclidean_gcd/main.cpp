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
long long gcd_ll(long long a,long long b){
    while(b){ long long r=a%b; a=b; b=r; }
    return a;
}
int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    long long A,B; if(!(cin>>A>>B)) return 0;
    long long g=gcd_ll(A,B);
    long long l=A/g*B;               // lcm = A*B/gcd（オーバーフロー回避のため先に割る）
    cout<<g<<' '<<l<<"\n";
    return 0;
}
