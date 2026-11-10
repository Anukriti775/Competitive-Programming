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
    vll a(n);
    vll b(n);
    input(a,n);
    input(b,n);

    if(n==1){
        if(a[i] == 0){
            cout<<""
        }
    }

    for (int i = 0; i < n; i++)
    {
        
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