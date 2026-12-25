
#include <bits/stdc++.h>
using namespace std;

#define INF 999999

int main()
{
    int n;
    cout << "Enter number of vertices: ";
    cin >> n;

    int arr[100][100];

    cout << "Enter adjacency matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }

    int visited[100] = {0};
    int edge = 0;
    int totalCost = 0;

    visited[0] = 1;

    cout << "\nMinimum Spanning Tree:\n";

    while(edge < n - 1)
    {
        int min = INF;
        int x = -1, y = -1;

        for(int i = 0; i < n; i++)
        {
            if(visited[i] == 1)
            {
                for(int j = 0; j < n; j++)
                {
                    if(visited[j] == 0 && arr[i][j] != 0)
                    {
                        if(arr[i][j] < min)
                        {
                            min = arr[i][j];
                            x = i;
                            y = j;
                        }
                    }
                }
            }
        }

        if(x == -1)
        {
            cout << "Graph is disconnected!";
            return 0;
        }

        cout << x << " - " << y
             << " : " << min << endl;

        totalCost += min;
        visited[y] = 1;
        edge++;
    }

    cout << "\nTotal Minimum Cost = " << totalCost;

    return 0;
}
