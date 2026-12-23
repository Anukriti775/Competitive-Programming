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
    cin >> n;
    string s, b;
    cin >> s >> b;

    ll s_0 = 0, s_1 = 0, b_0 = 0, b_1 = 0;

    for (ll i = 0; i < n; i++) {
        if (s[i] == '0') {
            s_0++;
        } else if (s[i] == '1') {
            s_1++;
        }

        if (b[i] == '0') {
            b_0++;
        } else if (b[i] == '1') {
            b_1++;
        }
    }

    if (s_0 != b_0 && s_1 != b_1) {
        NO;
        return;
    }

    ll curr = 0;
    for (ll i = 0; i < n; i++) {
        if (s[i] != b[i]) {
            if (s[i] == '1') {
                curr++;
            } else {
                curr--;
            }
        } else {
            if (curr != 0) {
                NO;
                return;
            }
        }
    }

    YES;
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