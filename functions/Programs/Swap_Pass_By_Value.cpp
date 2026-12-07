#include<iostream>
using namespace std;
void swap(int a, int b){
    int temp=a;
    a=b;
    b=temp;
    cout<<a<<endl<<b;
}
int main(){
    swap(20,10);
}