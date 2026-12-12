#include<iostream>
using namespace std;

int toplam(int a, int b, int c){
   return a + b + c; //return genellikle fonksiyonun sonuna yazılır çünkü return dan sonra kodlar okunmaz. Return fonksiyonun output vermesini sağlar.
}
int main()
{
    int x , y, z;
    cout << "1.sayıyı giriniz: " << endl;
    cin >> x;
    cout << "2.sayıyı giriniz: " << endl;
    cin >> y;  
    cout << "3.sayıyı giriniz: " << endl;
    cin >> z;
    double ort = toplam(x,y,z);
    ort /= 3;
    cout << "3 sayının ortalması = " << ort << endl;

    
    return 0;
}
