#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        // given an array
        long long n;
        cin >> n;

        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        for (int i = 0; i < n; i++)
        {

            //  value should not be a 1 as it divisible by every number
            if(a[i] == 1) a[i] = a[i] + 1;
        }

        for (int i = 1; i < n; i++)
        {

            if (a[i] % a[i - 1] == 0)
            {
                a[i] = a[i] + 1;
            }
        }

        for (int i = 0; i < n; i++)
        {
            cout << a[i] << " ";
        }
        cout << endl;
    }
    return 0;
}