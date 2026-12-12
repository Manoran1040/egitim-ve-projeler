/*#include<iostream>
#include<string>
using namespace std; 
struct adres
{
    string il;
    string ilce;
    int postakod;
};

struct kisibilgi
{
    int id;
    string isim;
    string department;
    adres adres1;
};
int main()
{
    kisibilgi kisi1 = {475865, "Mert", "Mekatronik müh.", {"Artvin", "Yusufeli", 54430}};
    cout << kisi1.isim << endl;
    cout << kisi1.id<< endl;
    cout << kisi1.department << endl;
    cout << kisi1.adres1.ilce << endl;

    return 0;
}*/
#include<iostream>
#include<string>
using namespace std; 
struct adres
{
    string il;
    string ilce;
    int postakod;
};

struct kisibilgi
{
    int id;
    string isim;
    string department;
    adres* adres1;
};
int main()
{
    kisibilgi kisi1 = {475865, "Mert", "Mekatronik müh."};
    adres adresbilgi = {"Artvin", "Yusufeli", 69675};

    cout << kisi1.isim << endl;
    cout << kisi1.id<< endl;
    cout << kisi1.department << endl;
    kisi1.adres1 = &adresbilgi;
    kisibilgi* ptr= &kisi1;
    cout << ptr ->adres1->ilce << endl;
    cout << ptr-> adres1->il << endl;
    cout << "kisibilgi byte: " <<  sizeof(kisibilgi) << endl;
    return 0;
}

