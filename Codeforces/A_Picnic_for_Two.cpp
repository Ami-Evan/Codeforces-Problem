#include <bits/stdc++.h>
using namespace std;

#define fastio() ios::sync_with_stdio(false); cin.tie(NULL)
#define endl '\n'
typedef long long ll;

void solve() {
    int l,a,b; cin>>l>>a>>b;
    set<ll>s1,s2;
    ll ans=0;
    for(int i=0; ; i++){
      ll x=(i*a)%l;
      if(s1.count(x)){
        break;
      }
      s1.insert(x);
    }
    for(int i=0; ; i++){
      ll x=(i*b)%l;
      if(s2.count(x)){
        break;
      }
      s2.insert(x);
    }
    for(auto x:s1){
      if(s2.count(x)){
        ans++;
      }
    }
    cout<<ans<<endl; 
}

int main() {
    fastio();
    int t; cin >> t;
    while(t--) solve();
    return 0;
}