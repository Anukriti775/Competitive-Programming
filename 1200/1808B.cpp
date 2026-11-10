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
        ll n , m;
        cin>>n>>m;
        vector<vector<ll>>a(m,vector<ll>(n)); // did the rotation
        for (int j = 0; j < n; j++)
        {
            for (int i = 0; i < m; i++)
            {
                cin>>a[i][j];
            }
            
        }

        for(int i = 0 ; i< m ; i++){
            sort(a[i].begin() , a[i].end()); // O(nlogn)

        }   // O(m*nlogn)
        ll ans = 0;
        for(int i = 0 ; i<m ; i++){
            for(int j = 0 ; j < n ; j++){
                ans -= (a[i][j]*(n-1-j));
                ans += (a[i][j]*j);
            }
        }
        cout<<ans<<endl;
    }

    return 0;
}