#include<iostream>
using namespace std;

struct Employee
{
    string isim;
    string soyisim;
    int yas;
    int id;
};
void printemployee(Employee emplooye){

    cout << "İsim: " << emplooye.isim << endl;
    cout << "Soyisim: " << emplooye.soyisim << endl;
    cout << "Yaşı: " << emplooye.yas << endl;
    cout << "ID: " << emplooye.id << endl;

}
void show(Employee *ptr1){
    cout << "İsim: " << ptr1 ->isim << endl;
    cout << "Soyisim: " << ptr1 ->soyisim << endl;
    cout << "Yaşı: " << ptr1 -> yas<< endl;
    cout << "ID: " << ptr1 ->id << endl;

}
int main()
{
    Employee kisi1 = {"Mert" , "SOYKAN" , 21, 54826342};
    printemployee(kisi1);
    show(&kisi1);
    return 0;
}
