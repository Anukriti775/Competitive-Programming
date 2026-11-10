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
    ll n; cin>>n;
    vll a(n);
    input(a,n);
    ll ans = 0;

    vector<pair<ll,ll>> vec(n);
    for (ll i = 0; i < n ; i++)
    {
        vec[i].first = a[i];
        vec[i].second = i+1; // 1 based indexing

    }
    sort(vec.begin() , vec.end());

    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if(vec[j].first * vec[i].first > 2*n){
                break;
            }else if(vec[i].first*vec[j].first == vec[i].second + vec[j].second){
                ans++;
            }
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