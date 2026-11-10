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
    ll n,k,x;
    cin>>n>>k>>x;
    vll a(n);
    input(a,n);
    sort(a.begin() , a.end());
    ll ans = 1;

    for (int i = 1; i < n; i++)
    {
        if(a[i]-a[i-1] > x){
            if(ceil((a[i]-a[i-1])/2) <= x && k > 0 ){
                k--;
            }else{
                ans++;
            }

        }
    }
    cout<<ans<<endl;
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}