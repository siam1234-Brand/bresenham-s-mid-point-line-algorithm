#include <iostream>
using namespace std;

void bresenhamLine(int x1, int y1, int x2, int y2) {
    int dx = x2 - x1;
    int dy = y2 - y1;

    int d = 2 * dy - dx;
    int De = 2 * dy;
    int Dne = 2 * (dy - dx);

    int x = x1;
    int y = y1;

    cout << "(" << x << "," << y << ")\n";  // starting point

    while (x < x2) {
        if (d < 0) {

            x = x + 1;
            d = d + De;
        } else {

            x = x + 1;
            y = y + 1;
            d = d + Dne;
        }
        cout << "(" << x << "," << y << ")\n";
    }
}

int main() {
    int x1, y1, x2, y2;
    cout << "Enter x1: ";
    cin >> x1 ;
    cout << "Enter y1: ";
    cin>>y1;
    cout << "Enter x2: ";
    cin >> x2 ;
    cout << "Enter y2: ";
    cin>>y2;

    bresenhamLine(x1, y1, x2, y2);

    return 0;
}
