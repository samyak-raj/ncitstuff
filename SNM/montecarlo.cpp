#include <iostream>
#include <cstdlib>
#include <stdio.h>
#include <cmath>
using namespace std;
int main() {

    int n = 0, N = 10000;
    double x, y, fn, pi, error;

    for (int i = 0; i < N; i++) {

        x = ((double) rand()) / RAND_MAX;
        y = ((double) rand()) / RAND_MAX;
        fn = sqrt(1 - x * x);
        if (y <= fn) n++;
    }
    pi = (4.0 * n) / N;
    cout << "PI: " << pi<< endl;
    double actual =(double) 22/7;
    error = abs(((actual - pi)/actual) * 100);
    cout << "Error %: " << error << "%" << endl;
    
    return 0;
}