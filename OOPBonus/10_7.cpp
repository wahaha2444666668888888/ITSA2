#include <iostream>

using namespace std;

int main(){
    int n;
    cin >> n;
    for(int i = 0; i < n; i++){
        char oper;
        int a1, a2, b1, b2;
        cin >> oper >> a1 >> b1 >> a2 >> b2;
        if(oper == '+') cout << a1 + a2 << ' ' << b1 + b2 << endl;
        else if(oper == '-') cout << a1 - a2 << ' ' << b1 - b2 << endl;
        else cout << a1 * a2 - b1 * b2 << ' ' << a1 * b2 + a2 * b1 << endl;
    }

    return 0;
}