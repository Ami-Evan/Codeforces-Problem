#include <bits/stdc++.h>
using namespace std;

#define fastio() ios::sync_with_stdio(false); cin.tie(NULL)
#define endl '\n'
typedef long long ll;

void solve() {
    ll n,k,p; cin>>n>>k>>p;
    vector<ll>v(n);
    ll sum=0;
    for(int i=0; i<n; i++){
      cin>>v[i];
      sum+=v[i];
    }
    sort(v.begin(),v.end());
    for(int i=0; i+k<=n; i+=k){
      ll x=0;
      for(int j=i; j<i+k; j++){
        x+=v[j];
      }
      sum=max(sum,sum-x+p);
     // if(sum==(sum-x+p))
    }
    cout<<sum<<endl;
}

int main() {
    fastio();
    int t; cin >> t;
    while(t--) solve();
    return 0;
}