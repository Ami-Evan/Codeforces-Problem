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
    map<ll,ll>mp;
    mp[0]=1;
    ll sum=0,ans=0;
    for(int i=0; i<n; i++){
      sum+=v[i];
      ans+=mp[sum-x];
      mp[sum]++;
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