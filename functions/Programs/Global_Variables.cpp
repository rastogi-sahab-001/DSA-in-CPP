#include<iostream>
using namespace std;

int x = 100;  // Global variable

void fun() {
    cout << x << endl;
}

int main() {
    cout << x << endl;
    fun();

    return 0;
}