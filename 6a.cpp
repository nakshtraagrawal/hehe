
#include <iostream>
using namespace std;

int main() {
    int n, w, base = 0, end, ack;

    cout << "Enter total number of frames: ";
    cin >> n;

    cout << "Enter window size: ";
    cin >> w;

    while(base < n) {
        end = base + w;
        if(end > n) end = n;

        cout << "\nSending frames: ";
        for(int i = base; i < end; i++)
            cout << i << " ";

        cout << "\nEnter frames acknowledged (0-" << end - base << "): ";
        cin >> ack;

        if(ack > end - base)
            ack = end - base;

        if(ack == end - base)
            cout << "All frames acknowledged. Window slides by " << ack << "\n";

        else if(ack > 0)
            cout << "Frames " << base << " to " << base + ack - 1
                 << " acknowledged. Retransmitting from frame "
                 << base + ack << "\n";

        else
            cout << "No ACK received. Retransmitting whole window\n";

        base += ack;
    }

    cout << "\nAll " << n << " frames sent and acknowledged\n";

    return 0;
}
