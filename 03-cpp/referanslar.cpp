#include<iostream>
using namespace std;
void degisim(int &x){
    x = 20;
}

int main()
{
    int a = 5;
    cout << "Değişkenin orijinal değeri: " << a << endl;
    int &ref = a;
    ref = 10;
    cout << "Değişkenin son hali: " << a << endl;
    degisim(a);
    cout << "Değişkenin en son hali: " << a << endl;

    return 0;
}
