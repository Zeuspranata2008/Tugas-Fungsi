#include <iostream>
#include <string>

using namespace std;

string encrypt(string text) {
    for (int i = 0; i < text.length(); i++) {
        char c = text[i];
        if (c == 'a' || c == 'i' || c == 'u' || c == 'e' || c == 'o' ||
            c == 'A' || c == 'I' || c == 'U' || c == 'E' || c == 'O') {
            text[i] = '*';
        }
    }
    return text;
}

int main() {
    string text = "Yogyakarta";
    string result = encrypt(text);
    cout << "Result: " << result << endl;
    return 0;
}