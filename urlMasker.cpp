/*
Problem: URL Secret Masker
Write a program that takes a URL and masks the value of the token query
parameter with ****, leaving the rest of the URL unchanged. If the URL does not
contain a token parameter, return it as-is.

Example 1
Input:
[https://api.myapp.com/v1/user?id=42&token=abc987xyz&theme=dark](https://api.myapp.com/v1/user?id=42&token=abc987xyz&theme=dark)
Output:
[https://api.myapp.com/v1/user?id=42&token=****&theme=dark](https://api.myapp.com/v1/user?id=42&token=****&theme=dark)
*/

#include <cctype>
#include <iostream>
#include <string>

using namespace std;

int main() {
    string url;
    cout << "Enter the URL - ";
    getline(cin, url);

    const string tokenKey = "token=";
    int keyLength = tokenKey.length();

    int position = url.find(tokenKey);

    if (position == -1) {
        cout << url << "\n";
        return 0;
    }

    position += keyLength;

    while (position < url.length() && isalnum(url[position])) {
        url.replace(position, 1, "*");
        position++;
    }

    cout << url << "\n";
    return 0;
}