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
    long long X; if(!(cin>>X)) return 0;
    const long long coins[4]={500,100,50,10};
    long long ans=0;
    for(long long c:coins){
        ans+=X/c;
        X%=c;
    }
    cout<<ans<<"\n";
    return 0;
}
