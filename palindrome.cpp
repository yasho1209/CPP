#include <cctype>
#include <iostream>
#include <string>

using namespace std;

bool isWordPalindrome(string inputWord) {
    if (inputWord.length() == 1) {
        return true;
    }

    for (int i = 0; i < inputWord.length(); i++) {
        if ((char)toupper(inputWord[i]) != (char)toupper(inputWord[inputWord.length() - 1 - i])) {
            return false;
        }
    }

    return true;
}

bool isPhrasePalindrome(string phrase) {
    if (phrase.length() <= 1) {
        return true;
    }

    int startPoint = 0;
    int endPoint = phrase.length() - 1;

    while (startPoint < endPoint) {
        while (startPoint < endPoint && !isalnum(phrase[startPoint])) {
            startPoint++;
        }

        while (startPoint < endPoint && !isalnum(phrase[endPoint])) {
            endPoint--;
        }

        if ((char)toupper(phrase[startPoint]) != (char)toupper(phrase[endPoint])) {
            return false;
        }

        startPoint++;
        endPoint--;
    }

    return true;
}

int main() {
    string inputWord;
    cout << "Enter the word: ";
    cin >> inputWord;

    if (isWordPalindrome(inputWord)) {
        cout << "Palindrome\n";
    } else {
        cout << "Not a palindrome\n";
    }

    cin.ignore(); // Clears the Enter key before getline

    string phrase;
    cout << "Enter your phrase - ";
    getline(cin, phrase);

    if (isPhrasePalindrome(phrase)) {
        cout << "Palindrome\n";
    } else {
        cout << "Not a palindrome\n";
    }

    return 0;
}