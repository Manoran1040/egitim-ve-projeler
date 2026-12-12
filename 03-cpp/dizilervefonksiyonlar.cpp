#include<iostream>
using namespace std;

void cikti(int array[] , int bas , int son){
    for (; bas <= son; bas++)
    {
        cout << array[bas] << endl;
    }
     
}

int main()
{
    int dizi[]={23,5,78,9,54,16,95,32,31,62};
    int a , b ;
    cout << "Başlangıç ve son indis numarasını(10 haneli bir dizidir) giriniz: " << endl;
    cin >> a;
    cin >> b;
    cikti(dizi , a , b);


    return 0;
}
