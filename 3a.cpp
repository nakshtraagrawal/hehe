
#include <iostream>
using namespace std;

int main()
{
    int n, source, cost[10][10], dist[10][10], next[10][10], changed;

    cout << "Enter number of nodes: ";
    cin >> n;

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
        {
            cin >> cost[i][j];
            dist[i][j] = cost[i][j];
            next[i][j] = j;
        }

    do
    {
        changed = 0;

        for(int i = 0; i < n; i++)
            for(int j = 0; j < n; j++)
                for(int k = 0; k < n; k++)
                    if(cost[i][k] + dist[k][j] < dist[i][j])
                    {
                        dist[i][j] = cost[i][k] + dist[k][j];
                        next[i][j] = k;
                        changed = 1;
                    }

    } while(changed);

    cout << "Enter source node: ";
    cin >> source;

    cout << "\nDest\tCost\tNext node\n";

    for(int j = 0; j < n; j++)
        cout << j << "\t" << dist[source][j] << "\t" << next[source][j] << "\n";

    return 0;
}
