#include <iostream>
#include <vector>

using namespace std;

int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        // n : size of the teams
        long long n;
        cin >> n;
        
        // efficentcy array of each team
        vector<long long> a(n);
        for (int i = 0; i < n - 1; i++)
        {
            cin >> a[i];
        }
        
        // setting missinf_eff to 0;
        long long missing_eff = 0;

        // Add all the effiecency of the given array
        for (int i = 0; i < n - 1; i++)
        {
            missing_eff += a[i];
        }
        missing_eff = -(missing_eff);
        cout << missing_eff << endl;
    }
    return 0;
}