#include <iostream>
#include <vector>

using namespace std;

int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long k;
        cin >> k;
        vector<int> arr(k);
        int count = 0;
        for (int i = 0; i < k; i++)
        {
            cin >> arr[i];
        }
        bool ans = false;
        if (k == 1)
        {
            if (arr[0] >= 3)
            {
                ans = true;
            }
        }
        if (k > 1)
        {
            for (int i = 0; i < k; i++)
            {
                if (arr[i] >= 2)
                {
                    count++;
                }
            }
        }

        if (count >= 2){
            ans = true;
        }
        if (ans){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
    return 0;
}