#include <iostream>
#include <string>

using namespace std;

int main() {
    string binary;
    int decimal = 0;

    cout << "Enter a binary number: ";
    cin >> binary;

    for (int i = 0; i < binary.length(); i++) {
        char bit = binary[i];

        if (bit != '0' && bit != '1') {
            cout << "Invalid binary number!" << endl;
            return 1;
        }

        decimal = decimal * 2 + (bit - '0');
    }

    cout << "Decimal = " << decimal << endl;

    return 0;
}
