
#include <iostream>
using namespace std;

int main() {
    int n, source, cost[10][10], dist[10];
    int visited[10] = {0}, next[10];

    cin >> n;

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> cost[i][j];

    cin >> source;

    for(int i = 0; i < n; i++) {
        dist[i] = cost[source][i];
        next[i] = i;
    }

    dist[source] = 0;
    visited[source] = 1;

    for(int i = 1; i < n; i++) {
        int u = -1, minCost = 999;

        for(int j = 0; j < n; j++)
            if(!visited[j] && dist[j] < minCost) {
                minCost = dist[j];
                u = j;
            }

        if(u == -1) break;

        visited[u] = 1;

        for(int j = 0; j < n; j++)
            if(!visited[j] && dist[u] + cost[u][j] < dist[j]) {
                dist[j] = dist[u] + cost[u][j];
                next[j] = next[u];
            }
    }

    cout << "Dest\tCost\tNext node\n";

    for(int i = 0; i < n; i++) {
        cout << i << "\t" << dist[i] << "\t";

        if(i == source) cout << "-";
        else if(dist[i] == 999) cout << "-";
        else cout << next[i];

        cout << "\n";
    }

    return 0;
}
