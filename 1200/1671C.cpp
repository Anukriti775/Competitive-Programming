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
bool check(ll val , int ind , int x , int mid){
    if(val + ( 1LL *(ind+1)*(mid-1)) <= val){
        return true;
    }
    return false;
}
int bs(ll val , int ind , int x){
    int low = 1;
    int high = 1e+5;
    int ans = 0;
    while(low <= high){
        int mid = low +(high-low)/2;

        if(check(val , ind, x , mid)){
            ans = mid;
            low = mid+1;

        }else{
            high = mid-1;
        }
    }
    return ans;
}
void solve() {
    ll n,x; 
    cin>>n>>x;
    vll a(n);
    input(a,n);

    sort(a.begin(), a.end());
    vll presum(n);
    presum[0] = a[0];
    for (int i = 1; i < n; i++)
    {
        presum[i] = presum[i-1]+a[i];
    }
    ll ans = 0;
    for (int i = 0; i < n; i++)
    {
        ans += bs(presum[i] , i , x);
    }
    cout<<ans<<endl;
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