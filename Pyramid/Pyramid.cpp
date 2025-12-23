#include <iostream>

using namespace std;

void pyramid(int tinggi, int tipe) {
    cout << "pyramid(" << tinggi << ", " << tipe << ")" << endl;

    if (tipe == 1) {
        for (int i = 1; i <= tinggi; i++) {
            for (int s = 0; s < tinggi - i; s++) {
                cout << " ";
            }
            for (int j = 0; j < i; j++) {
                cout << "*";
            }
            cout << endl;
        }
    }
    else if (tipe == 2) {
        for (int i = 1; i <= tinggi; i++) {
            for (int s = 0; s < tinggi - i; s++) {
                cout << " ";
            }
            for (int j = 0; j < (2 * i) - 1; j++) {
                cout << "*";
            }
            cout << endl;
        }
    }
    else {
        for (int i = 1; i <= tinggi; i++) {
            for (int j = 0; j < i; j++) {
                cout << "*";
            }
            cout << endl;
        }
    }
    cout << endl;
}

int main() {
    pyramid(5, 0);
    pyramid(5, 1);
    pyramid(5, 2);
    return 0;
}