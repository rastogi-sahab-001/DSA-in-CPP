#include<iostream>
using namespace std;

void fun(int x, char y){
    cout << "int, char" << endl;
}

void fun(char x, int y) {
    cout << "char, int" << endl;
}

int main() {
    fun(10, 'A');
    fun('A', 10);
}