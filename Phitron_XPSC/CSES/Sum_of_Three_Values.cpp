#include <bits/stdc++.h>
using namespace std;

#define fastio() ios::sync_with_stdio(false); cin.tie(NULL)
#define endl '\n'
typedef long long ll;

void solve() {
    ll n,x; cin>>n>>x;
    vector<pair<ll,ll>>v(n);
    for(int i=0; i<n; i++){
      cin>>v[i].first;
      v[i].second=i+1;
    }
    sort(v.begin(),v.end());
    for(int i=0; i<n-2; i++){
      int l=i+1, r=n-1;
      while(l<r){
        ll sum=v[i].first+v[l].first+v[r].first;
        if(sum==x){
          cout<<v[i].second<<" "<<v[l].second<<" "<<v[r].second<<endl;
          return;
        }
        else if(sum<x) l++;
        else r--;
      }
    }
  cout<<"IMPOSSIBLE"<<endl;
}

int main() {
    fastio();
    // int t; cin >> t;
    // while(t--)
     solve();
    return 0;
}