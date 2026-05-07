#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

void revString(string& str) {
    reverse(str.begin(), str.end());
}

int main() {
    string str;

    cout << "Enter the string to be reversed: ";
    getline(cin, str);

    revString(str);

    cout << "Reversed string: " << str << endl;

    return 0;
}