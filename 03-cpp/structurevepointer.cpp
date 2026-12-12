#include<iostream>
using namespace std;
struct kisi
{
    string ad;
    string soyad;
    int yas;
    int tel_no;
};
int main()
{
    kisi kisi1 = {"Mert" , "SOYKAN" , 21 , 123456};
    kisi *ptr = &kisi1;
    cout << kisi1.ad << endl;
    cout << ptr -> ad << endl;

    return 0;
}

