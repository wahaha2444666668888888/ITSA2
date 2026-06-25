#include <iostream>
#include <map>
#include <string>

using namespace std;

int main(){
    map<string, string> dic;
    dic["dog"] = "狗";
    dic["狗"] = "dog";
    dic["cat"] = "貓";
    dic["貓"] = "cat";
    dic["duck"] = "鴨";
    dic["鴨"] = "duck";
    dic["cow"] = "牛";
    dic["牛"] = "cow";
    dic["fox"] = "狐";
    dic["狐"] = "fox";
    string input;
    cin >> input;
    cout << dic[input];
    return 0;
}