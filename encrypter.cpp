#include <cctype>
#include <iostream>
#include <string>

using namespace std;

int main() {
    string message;
    string key;
    char newChar;

    cout << "Enter the message - ";
    getline(cin, message);

    cout << "Enter the key";
    cin >> key;

    string encryptedMessage = message;

    int i = 0;
    int keyCounter = 0;

    while (i < message.length()) {
        if (isalpha(message[i])) {
            int shift = toupper(key[keyCounter % key.length()]) - 'A';

            if (isupper(message[i])) {
                newChar = ((message[i] - 'A' + shift) % 26) + 'A';
            } else {
                newChar = ((message[i] - 'a' + shift) % 26) + 'a';
            }

            encryptedMessage[i] = newChar;
            keyCounter++;
        }

        i++;
    }

    cout << encryptedMessage << endl;

    return 0;
}