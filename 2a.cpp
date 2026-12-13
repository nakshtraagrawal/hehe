
#include <iostream>
#include <string>
using namespace std;

string divide(string data, string generator)
{
    for(int i = 0; i < data.length()-16; i++)
        if(data[i] == '1')
            for(int j = 0; j < 17; j++)
                if(data[i+j] == generator[j])
                    data[i+j] = '0';
                else
                    data[i+j] = '1';

    return data;
}

int main()
{
    string data, generator = "10001000000100001", codeword, temp;
    int size;

    cout << "Enter data: ";
    cin >> data;
    size = data.length();

    // Sender
    temp = divide(data + "0000000000000000", generator);
    codeword = data + temp.substr(size);

    cout << "CRC: " << temp.substr(size);
    cout << "\nCodeword: " << codeword;

    // Receiver without error
    temp = divide(codeword, generator);
    cout << "\nWithout error: ";
    if(temp.substr(size).find('1') == string::npos)
        cout << "No error";
    else
        cout << "Error detected";

    // Receiver with error
    if(codeword[0] == '0')
        codeword[0] = '1';
    else
        codeword[0] = '0';

    temp = divide(codeword, generator);

    cout << "\nWith error: ";
    if(temp.substr(size).find('1') == string::npos)
        cout << "No error";
    else
        cout << "Error detected";

    return 0;
}
