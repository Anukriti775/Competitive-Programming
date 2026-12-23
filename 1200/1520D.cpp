#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define forr(i,a,b) for(ll i=(a); i<(b); i++)
#define roff(i,b,a) for(ll i=(b); i>(a); i--)
#define vll vector<ll>
#define input(arr,n) forr(i,0,n){cin >> arr[i];}
#define all(x) x.begin(), x.end()
#define MAX(a) *max_element(all(a))
#define MIN(a) *min_element(all(a))
#define YES cout << "YES" << endl
#define NO cout << "NO" << endl

const ll MOD = 1e9+7;
const ll MIL = 1e6+2;

void solve() {
    ll n;
    cin>>n;
    vll a(n);
    input(a,n);
    ll ans = 0;
    unordered_map<ll, ll> mpp;
    for (ll i = 0; i < n; i++)
    {
        ll curr = i-a[i];
        mpp[curr]++;
    }

    for(auto it: mpp){
        if(it.second != 1){
            ans += (it.second *(it.second-1))/2;
        }
    }
    cout<<ans<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t; 
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}