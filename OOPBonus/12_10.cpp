#include <iostream>

using namespace std;

int main(){
    int a, b;
    cin >> a >> b;
    if(b > a){
        int temp = b;
        b = a;
        a = temp;
    }
    while(a % b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    cout << b;
    return 0;
}