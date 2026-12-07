#include<iostream>
using namespace std;

void print() {
    cout << "No arguments" << endl;
}

void print(int x) {
    cout << "One integer: " << x << endl;
}

void print(int x, int y) {
    cout << "Two integers: " << x << " " << y << endl;
}

int main() {
    print();
    print(10);
    print(10, 20);

    return 0;
}