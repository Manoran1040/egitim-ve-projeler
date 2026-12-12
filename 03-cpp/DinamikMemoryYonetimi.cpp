#include<iostream>
using namespace std;
int main()
{
   /* int *ptr = new int; // bellekte yenz özel alan oluşturuyoruz.
    *ptr = 5; // o boş alana 5 değerini atıyoruz.
    delete ptr; // bu komutlada oluşturduğumuz ve 5 değeri atadığımız o alanı direk siliyoruz haliyle de 5 değeride siliniyor.
    return 0; */
    int *ptr;
    int size;
    cout << "Kaç değer saklayacaksınız: " << endl;
    cin >> size;
    ptr = new int[size];
    for (int i = 0; i < size; i++)
    {
        cout << i+1 <<". değeri giriniz: " << endl;
        cin >> ptr[i];
    }
    cout << "Değerleriniz: " ;
    for (int  i = 0; i < size; i++)
    {
        cout << ptr[i] << endl;
    
    }
    delete [] ptr;
    
    
}
