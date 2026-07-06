#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define forr(i, a, b) for (ll i = (a); i < (b); i++)
#define roff(i, b, a) for (ll i = (b); i > (a); i--)
#define vll vector<ll>
#define input(arr, n) \
    forr(i, 1, n + 1) { cin >> arr[i]; }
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
        ll n, k;
        cin >> n >> k;
        vector<pair<ll, ll>> hp;
        for (int i = 0; i < n; i++)
        {
            ll x;
            cin >> x;
            hp.push_back({x, i + 1});
        }

        for (int i = 0; i < n; i++)
        {
            hp[i].first %= k;

            if (hp[i].first == 0)
            {
                hp[i].first = k;
            }
        }
        sort(hp.begin(), hp.end(), [&](pair<ll, ll> a, pair<ll, ll> b)
             {
            if(a.first != b.first){
                return a.first > b.first;
            }else{
                return a.second < b.second;
            } });
        for (auto it : hp)
        {
            cout << it.second << " ";
        }
        cout << endl;
    }

    return 0;
}