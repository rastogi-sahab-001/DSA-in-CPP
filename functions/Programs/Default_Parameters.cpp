#include<iostream>
using namespace std;

int power(int base, int exponent = 2) {
    int ans = 1;

    for(int i = 0; i < exponent; i++) {
        ans = ans * base;
    }

    return ans;
}

int main() {
    cout << power(5) << endl;
    cout << power(5, 3) << endl;

    return 0;
}