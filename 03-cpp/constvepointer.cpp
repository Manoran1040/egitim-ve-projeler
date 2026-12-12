#include<iostream>
using namespace std;
//const komutu değişkeni veya diziyi kilitler yani değişkenin ve dizinin değeri sonradan değiştirilemez hale getirir. Değişkenin gösterdi yerin değeri değişemez.

void printdizi(const int *ptr1 , const int *ptr2){
    for (; ptr1 != ptr2 ; ptr1++)
    {
        cout << "Eleman: " << *ptr1 << endl;
    }
    


}

int main()
{
    int dizi[] = {10,20,30,40,50,60,70,80,90,100};
    printdizi(dizi + 2 , dizi + 8);

    return 0;
}
