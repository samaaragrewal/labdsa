#include <iostream>
#include <cstring>
using namespace std;

bool isVowel(char c) {
    c = tolower(c);
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}

int main() {
    char s[100];
    cin >> s;
    for (int i = 0; i < strlen(s); i++)
        if (!isVowel(s[i])) cout << s[i];
}
