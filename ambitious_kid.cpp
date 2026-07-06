#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        // n : input the number of elements
        long long n;
        cin >> n;

        // designing the vector
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        long long mini = INT_MAX;
        // checking the absolute minimum value in the array
        for (int i = 0; i < n; i++)
        {
            mini = min(mini, abs(a[i]));
        }
        cout << mini << endl;
    }
    return 0;
}