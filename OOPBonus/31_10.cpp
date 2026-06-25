#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main(){
    int input;
    cin >> input;
    double km = 1.6 * input;
    cout << "km=" << fixed << setprecision(1) << round(km * 10) / 10.0;
    return 0;
}