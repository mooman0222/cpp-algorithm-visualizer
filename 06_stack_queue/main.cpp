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
    string S; if(!(cin>>S)) return 0;
    vector<char> st;                       // スタック
    unordered_map<char,char> need={{')','('},{']','['}};
    for(char c:S){
        if(c=='('||c=='[') st.push_back(c);
        else{
            if(st.empty()||st.back()!=need[c]){ cout<<"NG\n"; return 0; }
            st.pop_back();
        }
    }
    cout<<(st.empty()?"OK":"NG")<<"\n";
    return 0;
}
