#include<iostream>
using namespace std;

void factor(int sayi){ // !!!void tipi fonksiyonlar output vermezler o yüzden bu fonksiyonlardan çıkan sonuçlar başka bir fonksiyonda, işlemde kullanılamaz.
    int fak = 1;
    for (int i = 1 ; i <=sayi; i++){
       fak *= i;
    }
    cout << "Sayınızın faktöriyeli = " << fak << endl;
}
int main(){
   int sayi1;
   cout << "Faktöriyelini almak istedğiniz sayıyı giriniz: "<< endl;
   cin >> sayi1;
   factor(sayi1);
    return 0;
}
