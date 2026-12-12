#include<iostream>
using namespace std;
void degerdegistirme(int *ptr){
    *ptr = 20;
    cout << "Fonksiyonun içindeki değer: " << *ptr << endl;
}
int main()
{
    int a = 5;
    cout << "Değişkenin orijinal değeri: " << a << endl;
    degerdegistirme(&a);
    cout << "Fonksiyona girdikten sonra değişkenin değeri: " << a << endl;
    return 0;
}
