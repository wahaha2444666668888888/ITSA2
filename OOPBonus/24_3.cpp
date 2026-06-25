#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main(){
    int n;
    cin >> n;
    for(int i = 0; i < n; i++){
        double x;
        cin >> x;
        cout << fixed << setprecision(1) << round(x * x * 10) / 10.0 << endl;
    }
    return 0;
}