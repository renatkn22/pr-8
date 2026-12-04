#include <iostream>
#include <cmath>
using namespace std;

class Polynomial {
private:
    double a[4];

public:
    Polynomial() {
        for (int i = 0; i < 4; i++)
            a[i] = 0;
    }

    void input() {
        cout << "Enter polynomial coefficients:" << endl;
        for (int i = 3; i >= 0; i--) {
            cout << "a" << i << " = ";
            cin >> a[i];
        }
    }

    void print() const {
        cout << "P(x) = ";
        bool first = true;

        for (int i = 3; i >= 0; i--) {
            if (a[i] == 0)
                continue;

            double c = a[i];

            if (first) {
                if (c < 0) cout << "-";
            }
            else {
                cout << (c < 0 ? " - " : " + ");
            }

            c = fabs(c);

            if (i == 0 || c != 1)
                cout << c;

            if (i >= 1) cout << "x";
            if (i >= 2) cout << "^" << i;

            first = false;
        }

        if (first) cout << 0;

        cout << endl;
    }

    double value(double x) const {
        return ((a[3] * x + a[2]) * x + a[1]) * x + a[0];
    }

    void printValue(double x) const {
        cout << "P(" << x << ") = " << value(x) << endl;
    }
};

int main() {
    Polynomial p;

    p.input();

    cout << endl;
    p.print();

    double x;
    cout << "Enter x = ";
    cin >> x;

    p.printValue(x);

    return 0;
}
