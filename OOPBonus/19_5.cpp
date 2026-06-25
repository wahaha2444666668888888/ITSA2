#include <iostream>
#include <string>

using namespace std;

int main(){
    string input;
    cin >> input;
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < input[i] - '0'; j++) cout << '*';
        cout << endl;
    }
    return 0;
}