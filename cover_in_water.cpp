#include <iostream>
#include <string>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n; // read the number of cell in test cases
        string s;
        cin >> s; // read the string
        // to check wheather there exist a three continous empty cell
        bool cont_three = false;
        int count=0;
        for (int i = 0; i < n; i++)
        {
            // check if the three empty cells exist or not
            if (s[i] == '.' && i < n && s[i + 1] == '.' && i + 1 < n && s[i + 2] == '.' && i + 2 < n)
            {
                cont_three = true;
                break;
            }
             if (s[i] == '.')
            {
                count++;
            }
        }
        if (cont_three)
        {
            cout << 2 << endl;
        }
        else
        {
            cout << count << endl;
        }
    }
    return 0;
}