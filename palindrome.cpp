#include <iostream>
#include <string>

using namespace std;

int main() {
    string inputWord;
    cout << "Enter the word: ";
    cin >> inputWord;

    if (inputWord.length() == 1) {
        cout << "Palindrome\n";
        return 0;
    }

    for (int i=0; i < inputWord.length(); i++) {
        if ((char)toupper(inputWord[i]) != (char)toupper(inputWord[inputWord.length() - 1 - i])) {
            cout << "Not a palindrome\n";
            return 0;
        }
    }
        cout << "Palindrome\n";
        return 0;
}