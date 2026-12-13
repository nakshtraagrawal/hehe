
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int capacity, rate, n, incoming[50], stored = 0;

    cin >> capacity >> rate >> n;
    for(int i = 0; i < n; i++) cin >> incoming[i];

    cout << "Time\tIncoming\tSent\tDropped\tRemaining\n";

    for(int i = 0; i < n || stored > 0; i++) {
        int packets = 0;
        if(i < n) packets = incoming[i];

        int dropped = max(0, stored + packets - capacity);
        stored += packets - dropped;

        int sent = min(stored, rate);
        stored -= sent;

        cout << i + 1 << "\t" << packets << "\t\t"
             << sent << "\t" << dropped << "\t" << stored << "\n";
    }

    return 0;
}
