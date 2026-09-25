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


vector<ll> max3(vector<ll> &arr)
{
    int n = arr.size();

    vector<pair<ll,int>> temp(n);

    for (int i = 0; i < n; i++)
    {
        temp[i].first = arr[i];
        temp[i].second = i;
    }

    sort(temp.rbegin(), temp.rend());

    vector<ll> ans(3);

    for (int i = 0; i < 3; i++)
    {
        ans[i] = temp[i].second;
    }

    return ans;
}


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--)
    {
        ll n;
        cin >> n;

        vll arr(n);
        input(arr,n);

        vll arr1(n);
        input(arr1,n);

        vll arr2(n);
        input(arr2,n);

        ll maxi = LLONG_MIN;

        vector<ll> first = max3(arr);
        vector<ll> second = max3(arr1);
        vector<ll> third = max3(arr2);

        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                for (int k = 0; k < 3; k++)
                {
                    int x = first[i];
                    int y = second[j];
                    int z = third[k];

                    if ((x == y) || (y == z) || (z == x))
                        continue;

                    maxi = max(maxi,
                               arr[x] + arr1[y] + arr2[z]);
                }
            }
        }

        cout << maxi << endl;
    }

    return 0;
}