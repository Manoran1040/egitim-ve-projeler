#include<iostream>
#include<fstream>
#include<chrono>
#include<sstream>
#include<string>
using namespace std;
string MetinSifreleme(const string &metin){//metnin şifrelenme işlemleri burada yapılıyor
    setlocale(LC_ALL, "Turkish");
    string sifrelenmisMetin = "";
    string duzAlfabe[] = {"a","b","c","ç","d","e","f","g","ğ","h","ı","i","j","k","l","m","n","o","ö","p","r","s","ş","t","u","ü","v","y","z"};
    string tersAlfabe[] = {"z","y","v","ü","u","t","ş","s","r","p","ö","o","n","m","l","k","j","i","ı","h","ğ","g","f","e","d","ç","c","b","a"};
    bool flag = 0;
    size_t i = 0;
    while (i < metin.size()) {
        bool flag = 0;
        if (i + 1 < metin.size()) {
            string ikiBayt = metin.substr(i, 2);
            for (int j = 0; j < 29; j++) {
                if (ikiBayt == duzAlfabe[j]) {
                    sifrelenmisMetin += tersAlfabe[j];
                    i += 2;
                    flag = 1;
                    break;
                }
            }
        }
        if (!flag) {
            string tekBayt = metin.substr(i, 1);
            for (int j = 0; j < 29; j++) {
                if (tekBayt == duzAlfabe[j]) {
                    sifrelenmisMetin += tersAlfabe[j];
                    i++;
                    flag = 1;
                    break;
                }
            }
        }
        if (!flag) {
            sifrelenmisMetin += metin[i];
            i += 1;
        }
    }
    return sifrelenmisMetin;
}
string SifreCozme(const string &metin){//şifrelenmiş metin burada çözülüyor
    string cozulmusMetin = "";
    string duzAlfabe[] = {"a","b","c","ç","d","e","f","g","ğ","h","ı","i","j","k","l","m","n","o","ö","p","r","s","ş","t","u","ü","v","y","z"};
    string tersAlfabe[] = {"z","y","v","ü","u","t","ş","s","r","p","ö","o","n","m","l","k","j","i","ı","h","ğ","g","f","e","d","ç","c","b","a"};
    bool flag = 0;
    size_t i = 0;
    while (i < metin.size()) {
        bool flag = 0;
        if (i + 1 < metin.size()) {
            string ikiBayt = metin.substr(i, 2);
            for (int j = 0; j < 29; j++) {
                if (ikiBayt == tersAlfabe[j]) {
                    cozulmusMetin += duzAlfabe[j];
                    i += 2;
                    flag = 1;
                    break;
                }
            }
        }
        if (!flag) {
            string tekBayt = metin.substr(i, 1);
            for (int j = 0; j < 29; j++) {
                if (tekBayt == tersAlfabe[j]) {
                    cozulmusMetin += duzAlfabe[j];
                    i++;
                    flag = 1;
                    break;
                }
            }
        }
        if (!flag) {
            cozulmusMetin += metin[i];
            i += 1;
        }
    }
    return cozulmusMetin;
}
int main(){//dosyanız burada alınıp bir kopyası oluştrulup kopya üzerinde işlem yapılıyor. sürelerde burada ölçülüp yine bu fonksiyonda rapor.txt dosyasına yazdırılıyor.
    string dosyaAdi , oMetin , sMetin, cMetin; // oMetin : orijinal metin, sMetin: sifrelenmis metin, cMetin : çözülmüş metin.
    cout << "Dosya adını giriniz: " << endl;
    cout << "Örnek: okubeni.txt " << endl;
    getline(cin, dosyaAdi);
    ifstream dosya(dosyaAdi);
    if (dosya.is_open()){
        getline(dosya, oMetin , '\0');
        dosya.close();
    }
    else{
        cout << "Dosya açılamadı..." << endl;
        return 0;
    }
    auto baslangic1 = chrono::high_resolution_clock::now();
    sMetin = MetinSifreleme(oMetin);   
    auto bitis1 = chrono::high_resolution_clock::now();
    auto baslangic2 = chrono::high_resolution_clock::now();
    cMetin = SifreCozme(sMetin);
    auto bitis2= chrono::high_resolution_clock::now();
    auto sureSifreleme = chrono::duration_cast<chrono::microseconds>(bitis1 - baslangic1);
    auto sureSifreCozme = chrono::duration_cast<chrono::microseconds>(bitis2 - baslangic2);
    ofstream cikti("rapor.txt");
    if (cikti.is_open()){
        cikti << "Girdiğiniz dosyanın adı: " << dosyaAdi <<endl;
        cikti << "Orijinal metin: " << oMetin << endl;
        cikti << "Sifrelenmis metin: " << sMetin << endl;
        cikti << "Çözülmüş metin: " << cMetin << endl;
        cikti << "Metnin şifrelenme süresi(mikrosaniye): " << sureSifreleme.count() << endl;
        cikti << "Metnin çözülme süresi(mikrosaniye): " << sureSifreCozme.count() << endl;
    }
    else{
        cout << "Rapor oluşturulamadı..." << endl;
        return 0;
    }
    cikti.close();
    return 0;
}

