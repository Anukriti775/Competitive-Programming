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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t; cin >> t;
    while (t--) {
        ll n;
        cin >> n;

        ll ans = 0;
        vector<ll> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        map<int, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[a[i]]++;
        }
        
        for (auto it : mpp) {
            int f = it.first;
            int s = it.second;
            int prev_count = 0;
            if (mpp.find(f - 1) != mpp.end()) {
                prev_count = mpp[f - 1];
            }
            ans += max(0, s - prev_count);
        }
        cout << ans << endl;
    }

    return 0;
}