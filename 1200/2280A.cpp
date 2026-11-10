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
    ll n,k;
    cin>>n>>k;

    vll a(n),b(n);
    input(a,n);
    input(b,n);

    ll odd_a = 0;
    ll even_a = 0;
    ll odd_b = 0;
    ll even_b = 0;

    for (int i = 0; i < n; i++)
    {
        if(a[i]%2 == 0){
            even_a++;
        }else if()
    }
    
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