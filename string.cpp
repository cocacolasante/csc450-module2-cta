#include <iostream>
#include <string>

using namespace std;

int main() {
    string firstInput;
    string secondInput;

    cout << "enter the first string: ";
    getline(cin, firstInput);

    cout << "enter the second string: ";
    getline(cin, secondInput);

    string result = firstInput + " " + secondInput;

    cout << "concatenated result: " << result << endl;

    return 0;
}