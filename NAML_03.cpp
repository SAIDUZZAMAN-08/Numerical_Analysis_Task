#include <bits/stdc++.h>
using namespace std;

double f(double x) {
    return pow(x, 5) - 3*x + 5;
}

double f_prime(double x) {
    return 5*pow(x, 4) - 3;
}

int main() {
    double x0, x1, eps = 1e-3;
    int max_iter = 1000, iter = 0;
    cin >> x0;
    while (iter < max_iter) {
        double fx = f(x0);
        double fpx = f_prime(x0);
        if (fabs(fpx) < 1e-6) {
            cout << "Derivative too small"<<endl;
            return 0;
        }
        x1 = x0 - fx / fpx;
        cout << "Iteration " << iter+1 << ": x = " << x1 << endl;
        if (fabs(x1 - x0) < eps) {
            cout << "Root: " << x1 << endl;
            return 0;
        }
        x0 = x1;
        iter++;
    }
    cout << "Did not converge"<<endl;
}
