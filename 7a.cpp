
#include <iostream>
using namespace std;

int main() {
    string data, stuffed = "", unstuffed = "";
    int count = 0;

    cout << "Enter data bits: ";
    cin >> data;

    // BIT STUFFING
    for(int i = 0; i < data.length(); i++) {
        stuffed += data[i];

        if(data[i] == '1')
            count++;
        else
            count = 0;

        if(count == 5) {
            stuffed += '0';
            count = 0;
        }
    }

    cout << "Stuffed data: " << stuffed << "\n";
    cout << "Frame sent: 01111110 " << stuffed << " 01111110\n";

    // BIT UNSTUFFING
    count = 0;

    for(int i = 0; i < stuffed.length(); i++) {
        unstuffed += stuffed[i];

        if(stuffed[i] == '1')
            count++;
        else
            count = 0;

        if(count == 5) {
            i++;
            count = 0;
        }
    }

    cout << "Unstuffed data: " << unstuffed << "\n";

    return 0;
}
