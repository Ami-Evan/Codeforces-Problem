#include <bits/stdc++.h>
using namespace std;

#define fastio() ios::sync_with_stdio(false); cin.tie(NULL)
#define endl '\n'
typedef long long ll;

void solve() {
    ll n,x; cin>>n>>x;
    vector<ll>v(n);
    for(int i=0; i<n; i++){
      cin>>v[i];
    }
    ll l=0,r=0,sum=0,ans=0;
    for(ll r=0; r<n; r++){
      sum+=v[r];
      while(sum>x){
        sum-=v[l]; l++;
      }
      if(sum==x){
        ans++;
      }

    }
    cout<<ans<<endl;
}

int main() {
    fastio();
    // int t; cin >> t;
    // while(t--) 
    solve();
    return 0;
}