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
    map<string,int> cnt;              // map はキー順に保持される
    string s;
    for(int i=0;i<N;i++){ cin>>s; cnt[s]++; }
    string ans; int best=-1;
    for(auto &p:cnt){                // 辞書順に走査し、同数は最初（辞書順最小）を維持
        if(p.second>best){ best=p.second; ans=p.first; }
    }
    cout<<ans<<"\n";
    return 0;
}
