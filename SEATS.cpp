#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n; // make the vector
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        if (n == 1)
        {
            cout << 1 << endl;
            continue;
        }
        // check the vector
        long long count = 0;
        if (a[0] == 1)
        {
            count++;
        }

        for (int i = 1; i < n; i++)
        {

            if (a[i - 1] == 0 && a[i + 1] == 0 && a[i] == 0)
            {
                a[i] = 1;
                count++;
            }
            else if (a[i] == 1)
            {
                count++;
            }
        }
        cout << count << endl;
    }
    return 0;
}