
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, data[20];
    unsigned int sum = 0, checksum;

    cout << "Enter number of words: ";
    cin >> n;

    for(int i = 0; i < n; i++)
        cin >> data[i];

    // Sender
    for(int i = 0; i < n; i++)
    {
        sum += data[i];
        if(sum > 65535) sum = (sum & 65535) + 1;
    }

    checksum = (~sum) & 65535;
    cout << "Checksum: " << checksum;

    // Without error
    sum = checksum;
    for(int i = 0; i < n; i++)
    {
        sum += data[i];
        if(sum > 65535) sum = (sum & 65535) + 1;
    }

    cout << "\nWithout error: ";
    if(((~sum) & 65535) == 0) cout << "No error";
    else cout << "Error";

    // With error
    data[0] ^= 1;
    sum = checksum;

    for(int i = 0; i < n; i++)
    {
        sum += data[i];
        if(sum > 65535) sum = (sum & 65535) + 1;
    }

    cout << "\nWith error: ";
    if(((~sum) & 65535) == 0) cout << "No error";
    else cout << "Error";

    return 0;
}
