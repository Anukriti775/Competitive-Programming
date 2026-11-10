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
        ll n; cin>>n;
        bool ans = false;
        vector<ll>a(n);
        for (int i = 0; i < n; i++)
        {
           cin>>a[i];
        }
        int i = 0 ,j=n-1;
        ll mini = 1, maxi= n;
        while(j>=i){
             if(a[i] == mini){
                mini++;
                i++;
             }else if(a[i] == maxi){
                maxi--;
                i++;
             }else if(a[j] == mini){
                mini++;
                j--;
             }else if(a[j] == maxi){
                maxi--;
                j--;
             }else{
                ans = true;
                break;
             }
        }
        if(ans){ cout<<i+1<<" "<<j+1<<endl;}
        else{cout<<-1<<endl;   }
        
    }

    return 0;
}