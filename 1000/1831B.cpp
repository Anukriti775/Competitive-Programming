#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define forr(i,a,b) for(ll i=(a); i<(b); i++)
#define roff(i,b,a) for(ll i=(b); i>(a); i--)
#define vll vector<ll>
#define input(arr,n) forr(i,0,n+1){cin >> arr[i];}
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
        ll n ;
        cin>>n;
        vll a(n);
        vll b(n);
        input(a , n);
        input(b, n);
        unordered_map<int , int> mpp_a;
        unordered_map<int , int> mpp_b;
        ll maxi_a = INT_MIN;
        ll maxi_b = INT_MIN;
        forr(i , 0 , n){
            mpp_a[a[i]]++;
            mpp_b[b[i]]++;
           
        }
        for(auto it : mpp_a )
      

    }

    return 0;
}