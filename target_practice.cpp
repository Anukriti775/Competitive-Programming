#include <bits/stdc++.h>
using namespace std;

const int score[10][10] = {
	{1,1,1,1,1,1,1,1,1,1},
	{1,2,2,2,2,2,2,2,2,1},
	{1,2,3,3,3,3,3,3,2,1},
	{1,2,3,4,4,4,4,3,2,1},
	{1,2,3,4,5,5,4,3,2,1},
	{1,2,3,4,5,5,4,3,2,1},
	{1,2,3,4,4,4,4,3,2,1},
	{1,2,3,3,3,3,3,3,2,1},
	{1,2,2,2,2,2,2,2,2,1},
	{1,1,1,1,1,1,1,1,1,1}
};

int main()
{
    int t; 
    cin >> t;
    while (t--)
    {
        char a[10][10]; 
        for (int i = 0; i < 10; i++) 
        {
            string s;
            cin >> s; 
            for (int j = 0; j < 10; j++) 
            {
                a[i][j] = s[j]; 
            }
        }
        

        int total_score = 0 ;
        for (int i = 0; i < 10; i++) // Loop through each row of the grid
        {
            for (int j = 0; j < 10; j++) 
            {
                if (a[i][j] == 'X') // Check if there is an arrow at this position
                {
                    total_score += score[i][j]; 
                }
            }
        }
        cout << total_score << endl; 
    }
    return 0;
}

