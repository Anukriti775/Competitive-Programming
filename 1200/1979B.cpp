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
    ll n, s;
    cin >> n >> s;

    vll a(n);
    input(a, n);

    ll total_sum = accumulate(all(a), 0LL);
    if (total_sum < s) {
        cout << -1 << "\n";
        return;
    }
    if (total_sum == s) {
        cout << 0 << "\n";
        return;
    }

    ll max_len = 0;
    ll current_sum = 0;
    ll left = 0;

    forr(right, 0, n) {
        current_sum += a[right];
        while (current_sum > s) {
            current_sum -= a[left];
            left++;
        }
        if (current_sum == s) {
            max_len = max(max_len, right - left + 1);
        }
    }

    cout << n - max_len << "\n";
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