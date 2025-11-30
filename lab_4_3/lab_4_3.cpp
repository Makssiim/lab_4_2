// lab_4_3.cpp 
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double a, b, c, X_поч, X_к≥н, dX, F;

    cout << "¬вед≥ть a: ";
    cin >> a;
    cout << "¬вед≥ть b: ";
    cin >> b;
    cout << "¬вед≥ть c: ";
    cin >> c;
    cout << "¬вед≥ть початкове значенн€ X_поч: ";
    cin >> X_поч;
    cout << "¬вед≥ть к≥нцеве значенн€ X_к≥н: ";
    cin >> X_к≥н;
    cout << "¬вед≥ть крок dX: ";
    cin >> dX;

    cout << fixed << setprecision(5);
    cout << "\n-\n";
    cout << "     x\t\t|\t     F\n";
    cout << "\n";

    double x = X_поч;  

    while (x <= X_к≥н) {  
        if (c < 0 && x != 0)
            F = -a * x - c;
        else 
            if (c > 0 && x == 0)
            F = (x - a) / (-c);
        else
            F = b * x / (c - a);

        cout << setw(10) << x << "\t|\t" << setw(10) << F << endl;

        x += dX; 
    }

    cout << "--------------------------------------\n";

    return 0;
}
//a 2
//  b 3
// c -4
// x_поч -2
// x_к≥н 2
// dx 1
