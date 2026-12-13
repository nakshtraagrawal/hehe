
#include <iostream>
using namespace std;

int main() {
    int high[20], low[20];
    int hf = 0, hr = 0, lf = 0, lr = 0;
    int choice, packet, priority;

    while(1) {
        cout << "\n1.Enqueue 2.Dequeue 3.Display 4.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter packet number and priority (1=High, 2=Low): ";
                cin >> packet >> priority;

                if(priority == 1) {
                    if(hr == 20) cout << "High queue full\n";
                    else high[hr++] = packet;
                }
                else if(priority == 2) {
                    if(lr == 20) cout << "Low queue full\n";
                    else low[lr++] = packet;
                }
                else cout << "Invalid priority\n";

                break;

            case 2:
                if(hf < hr)
                    cout << "Dequeued packet " << high[hf++] << " from HIGH queue\n";
                else if(lf < lr)
                    cout << "Dequeued packet " << low[lf++] << " from LOW queue\n";
                else
                    cout << "Both queues are empty\n";

                break;

            case 3:
                cout << "High queue: ";
                for(int i = hf; i < hr; i++)
                    cout << high[i] << " ";

                cout << "\nLow queue: ";
                for(int i = lf; i < lr; i++)
                    cout << low[i] << " ";

                cout << "\n";
                break;

            case 4:
                return 0;

            default:
                cout << "Invalid choice\n";
        }
    }

    return 0;
}
