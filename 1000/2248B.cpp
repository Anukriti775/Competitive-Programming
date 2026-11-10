#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define forr(i, a, b) for (ll i = (a); i < (b); i++)
#define roff(i, b, a) for (ll i = (b); i > (a); i--)
#define vll vector<ll>
#define input(arr, n) \
    forr(i, 0, n + 1) { cin >> arr[i]; }
#define all(x) x.begin(), x.end()
#define MAX(a) *max_element(all(a))
#define MIN(a) *min_element(all(a))
#define YES cout << "YES" << endl
#define NO cout << "NO" << endl

const ll MOD = 1e9 + 7;
const ll MIL = 1e6 + 2;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;
    while (t--)
    {
        ll n, m;
        cin >> n >> m;
        vector<ll> a(n);
        vector<ll> b(m);
        bool one = false;
        bool two = false;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < m; i++)
        {
            cin >> b[i];
        }

        for (int i = 0; i < m; i++)
        {
            if (a[i] > b[i])
            {
                one = true;
                break;
            }
        }
        int j = m-1;
        for (int i = m - 1; i >= (n-m); i--)
        {
            if (a[i] < b[i])
            {
                two = true;
                break;
            }
            j--;
        }

        if (one||two)
            cout << "NO" << endl;
        else
            cout << "YES" << endl;
    }

    return 0;
}