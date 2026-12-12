/*
Problem: Semantic Version Comparator
Software applications and package managers use semantic versioning
(MAJOR.MINOR.PATCH, such as 2.14.3) to track releases. Write a program that
takes two version strings and determines which one is newer, or if they are the
same.

Each version string consists of three non-negative integers separated by dots
(.). Versions must be compared numerically segment-by-segment from left to right
(MAJOR, then MINOR, then PATCH), rather than alphabetically—meaning 1.10.0 is
newer than 1.2.9.

Print one of the following exact results:
Version 1 is newer
Version 2 is newer
Versions are equal

Example 1
Input:1.2.91.10.0
Output: Version 2 is newer

Example 2
Input:2.0.11.99.99
Output: Version 1 is newer

Example 3
Input:3.4.123.4.12
Output: Versions are equal
*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    string ver1;
    string ver2;

    cout << "Enter version 1 - ";
    cin >> ver1;
    int len1 = ver1.length();

    cout << "Enter version 2 - ";
    cin >> ver2;
    int len2 = ver2.length(); // Fixed typo: was ver1.length()

    int i = 0;
    int j = 0;

    while ((i < len1) || (j < len2)) {
        int num1 = 0;
        int num2 = 0;

        // Build the current integer segment for ver1 until '.' or end of string
        while (i < len1 && ver1[i] != '.') {
            num1 = num1 * 10 + (ver1[i] - '0');
            i++;
        }

        // Build the current integer segment for ver2 until '.' or end of string
        while (j < len2 && ver2[j] != '.') {
            num2 = num2 * 10 + (ver2[j] - '0');
            j++;
        }

        if (num1 > num2) {
            cout << "Version 1 is newer\n";
            return 0;
        }
        if (num2 > num1) {
            cout << "Version 2 is newer\n";
            return 0;
        }

        // Skip past the '.' to start the next segment
        i++;
        j++;
    }

    cout << "Versions are equal\n";
    return 0;
}