#include<iostream>
using namespace std;
int main(){
    int a = 6;
    int *ptr = &a;
    cout << "Değişkenin adresi: " << &a << endl;
    cout << "Değişkenin adresi: " << ptr << endl;
    *ptr = 15;
    cout << "Değişkenin yeni değeri: " << a << endl;

    return 0;
}
