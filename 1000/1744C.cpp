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
        ll n;
        cin>>n;
        char color; cin>>color;
        string s;
        cin>>s;
        s += s;
        n = 2*n;
        ll maxi = 0;
        int last_index = -1;
        roff(i,n-1,-1){
            if(s[i] == 'g'){
               last_index = i;
            }else if(s[i] == color && last_index != -1){
                maxi = max(maxi, last_index-i);
            }
        }
        cout<<maxi<<endl;
    }

    return 0;
}