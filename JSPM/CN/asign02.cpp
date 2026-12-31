#include <iostream>
#include <string>
#include <bitset>
using namespace std;

// Modulo-2 (XOR) division, returns the remainder
string mod2(string d, const string &g)
{
    for (size_t i = 0; i + g.size() <= d.size(); i++)
        if (d[i] == '1')
            for (size_t j = 0; j < g.size(); j++)
                d[i + j] = (d[i + j] == g[j]) ? '0' : '1';
    return d.substr(d.size() - g.size() + 1);
}

int main()
{
    char ch;
    int bits, pos;
    string g;

    cout << "Enter character: ";
    cin >> ch;
    cout << "ASCII bits (7 or 8): ";
    cin >> bits;
    cout << "Generator (e.g. 1011): ";
    cin >> g;

    if ((bits != 7 && bits != 8) || g.size() < 2 || g[0] != '1' ||
        g.find_first_not_of("01") != string::npos)
    {
        cout << "Invalid input\n";
        return 1;
    }

    // Sender
    string data = bitset<8>((unsigned char)ch).to_string().substr(8 - bits);
    string crc = mod2(data + string(g.size() - 1, '0'), g);
    string code = data + crc;

    cout << "\n--- Sender ---\n";
    cout << "Data     : " << data << "\nCRC      : " << crc
         << "\nCodeword : " << code << "\n";

    // Channel
    cout << "\nBit position to flip (1-" << code.size() << ", 0 = no error): ";
    cin >> pos;
    if (pos >= 1 && pos <= (int)code.size())
        code[pos - 1] = (code[pos - 1] == '0') ? '1' : '0';

    // Receiver
    string rem = mod2(code, g);
    cout << "\n--- Receiver ---\n";
    cout << "Received  : " << code << "\nRemainder : " << rem << "\n";
    if (rem.find('1') == string::npos)
        cout << "No error detected. Data accepted.\n";
    else
        cout << "Error detected! Request retransmission.\n";
}
