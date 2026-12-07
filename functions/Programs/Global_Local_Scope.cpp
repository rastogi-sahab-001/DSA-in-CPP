#include<iostream>
using namespace std;
int x=50;
int main() {
    int x=10;
    cout << x << endl;
    cout << ::x;
    return 0;
}