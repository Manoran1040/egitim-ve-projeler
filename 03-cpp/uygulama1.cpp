#include <iostream>
#include <string>
using namespace std;

struct ogrenci
{
    string ad;
    string soyad;
    int no;
    int notlar[5];
};

int main()
{
    const int MAX_OGRENCI = 100;
    const int SINAV_SAYISI = 5;
    ogrenci ogrenciler[MAX_OGRENCI];

    int sayi1;
    cout << "Ogrenci sayisini giriniz (1-100): ";
    cin >> sayi1;

    if (sayi1 < 1 || sayi1 > MAX_OGRENCI)
    {
        cout << "Ogrenci sayisi 1-100 arasinda olmali." << endl;
        return 1;
    }

    for (int i = 0; i < sayi1; i++)
    {
        cout << i + 1 << ". ogrencinin adini giriniz: ";
        cin >> ogrenciler[i].ad;

        cout << i + 1 << ". ogrencinin soyadini giriniz: ";
        cin >> ogrenciler[i].soyad;

        cout << i + 1 << ". ogrencinin numarasini giriniz: ";
        cin >> ogrenciler[i].no;

        for (int j = 0; j < SINAV_SAYISI; j++)
        {
            cout << i + 1 << ". ogrencinin " << j + 1 << ". notunu giriniz (0-100): ";
            cin >> ogrenciler[i].notlar[j];

            while (ogrenciler[i].notlar[j] < 0 || ogrenciler[i].notlar[j] > 100)
            {
                cout << "Gecersiz not. 0-100 arasinda tekrar giriniz: ";
                cin >> ogrenciler[i].notlar[j];
            }
        }
    }

    for (int i = 0; i < sayi1; i++)
    {
        int toplam = 0;
        for (int j = 0; j < SINAV_SAYISI; j++)
        {
            toplam += ogrenciler[i].notlar[j];
        }

        double ortalama = static_cast<double>(toplam) / SINAV_SAYISI;

        cout << "\nOgrenci adi: " << ogrenciler[i].ad << endl;
        cout << "Ogrenci soyadi: " << ogrenciler[i].soyad << endl;
        cout << "Ogrenci numarasi: " << ogrenciler[i].no << endl;
        cout << "Not ortalamasi: " << ortalama << endl;

        if (ortalama >= 85)
        {
            cout << "AA ile gecti." << endl;
        }
        else if (ortalama >= 70)
        {
            cout << "BB ile gecti." << endl;
        }
        else if (ortalama >= 55)
        {
            cout << "CC ile gecti." << endl;
        }
        else if (ortalama >= 45)
        {
            cout << "DD ile kaldi." << endl;
        }
        else
        {
            cout << "FF ile kaldi." << endl;
        }
    }

    return 0;
}
