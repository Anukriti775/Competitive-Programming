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

    ll t;
    cin >> t;

    while (t--) {

        ll n, x, y;
        cin >> n >> x >> y;

        ll l = (x / __gcd(x, y)) * y;

        ll common = n / l;

        ll x_number = n / x - common;
        ll y_number = n / y - common;


        ll sum_x = x_number * (2 * n - x_number + 1) / 2;

        ll sum_y = y_number * (y_number + 1) / 2;

        ll ans = sum_x - sum_y;

        cout << ans << endl;
    }

    return 0;
}