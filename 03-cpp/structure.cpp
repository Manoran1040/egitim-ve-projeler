#include<iostream>
using namespace std;

struct kisi1
{
    string ad;
    int id;
    string sinif;
    string bolum;

};
int main()
{
    kisi1 kisi1bilgi = {"Mert Baran" , 43820197, "Prep-C" , "Mekatronik Mühendisliği"};
    cout << kisi1bilgi.ad << endl;
    kisi1bilgi.sinif = "C-Hazırlık";
    cout << kisi1bilgi.sinif << endl;
    return 0;
}

