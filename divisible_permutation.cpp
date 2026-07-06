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
        cin >> n;
        

        if (n == 1)
        {
            cout << 1 << endl;
        }
        else if (n == 2)
        {
            cout << "1 2" << endl;
        }
        else if (n == 3)
        {
            cout << "2 1 3" << endl;
        }
        else
        {
            cout << -1 << endl;
        }

        
    }
    return 0;
}