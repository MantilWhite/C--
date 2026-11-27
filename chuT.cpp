#include <iostream>
using namespace std;

int main() {
    int height = 7; // Height of the letter
    int width = 4;  // Width of the top part of 'P'

    for (int i = 0; i < height; i++) {
        if (i == 0 || i == height / 2) { // Top and middle horizontal lines
            for (int j = 0; j < width; j++) {
                cout << "*";
            }
        } else if (i < height / 2) { // Vertical line for the top part
            cout << "*";
            for (int j = 1; j < width; j++) {
                cout << " ";
            }
        } else { // Vertical line for the bottom part
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}