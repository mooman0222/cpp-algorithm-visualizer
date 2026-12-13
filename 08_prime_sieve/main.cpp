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
    vector<bool> is_prime(N+1,true);
    if(N>=0) is_prime[0]=false;
    if(N>=1) is_prime[1]=false;
    for(int i=2;i*i<=N;i++) if(is_prime[i])
        for(int j=i*i;j<=N;j+=i) is_prime[j]=false;
    bool first=true;
    for(int i=2;i<=N;i++) if(is_prime[i]){
        if(!first) cout<<' ';
        first=false; cout<<i;
    }
    cout<<"\n";
    return 0;
}
