#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define forr(i,a,b) for(ll i=(a); i<(b); i++)
#define roff(i,b,a) for(ll i=(b); i>(a); i--)
#define vll vector<ll>
#define input(arr,n) forr(i,1,n+1){cin >> arr[i];}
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
        vector<int>arr(n);
        for (int i = 0; i < n; i++)
        {
           cin>>arr[i];
        }
        int partition = 0;
        int j = 0;
        int part = 0;
        vector<int> prefix(3 , 0);
        for (int i = 0; i < n; i++)
        {
            if(arr[i] == 1){
                prefix[0]++;
            }else if(arr[i] == 2){
                prefix[1]++;
            }else {
                prefix[2]++;
            }

            if(prefix[0] >= prefix[1]+prefix[2] && part == 0){
                partition++;
                part++;
                fill(prefix.begin(), prefix.end(), 0);
            }else if(prefix[0]+prefix[1] >= prefix[2] && part==1){
                partition++;
                part++;
                fill(prefix.begin(), prefix.end(), 0);   
            }
            if(j <= n-1){
                partition++;
                break
            }
        }
        if(partition == 3){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }  
    }

    return 0;
}