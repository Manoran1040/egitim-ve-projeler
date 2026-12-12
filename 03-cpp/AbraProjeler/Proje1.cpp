#include<iostream>
#include<algorithm>
#include<fstream>
#include<vector>
#include<chrono>
#include"json.hpp"
using namespace std;
using json = nlohmann::json;
void Yazdirma(const json &j, vector<int>&liste){ //listeleri vektörlere aktardık burada
    for (int i = 0; i < j.size(); i++)
    {
        liste[i] = j[i];
    }
}
void Kontrol(vector<int>&liste){ //burada listelerde tekrar eden sayıları çıkarıyoruz.
    for (int i = 0; i < liste.size() - 1; i++){
        for (int j = i + 1; j < liste.size(); j++){
            if(liste[i] == liste[j]){
                liste.erase(liste.begin() + j);
                j--;
            }
        }
    }
}
void Kumeleme(vector<int>&A,vector<int>&B, vector<int>&C){
    for (int i = (int)A.size()-1; i >= 0 ; i--){
        for (int j = (int)B.size()-1; j >= 0; j--){
            if (A[i] == B[j]){
                C.push_back(A[i]);
                A.erase(A.begin()+i);
                B.erase(B.begin()+j);
                break;
            }
        }
    }
}
int main(){//listeler buraya giriliyor ve burada okunuyor
    ifstream dosya1("liste1.json");//1.listenizi buraya koyabilirsiniz.
    ifstream dosya2("liste2.json");//2.listenizi buraya koyabilirsiniz.
    json l1, l2;
    dosya1 >> l1;//listeler burada okunuyor ve vektörler oluşturuluyor.
    dosya2 >> l2;
    dosya1.close();
    dosya2.close();
    int boyut1 = l1.size();
    int boyut2 = l2.size();
    vector<int>liste1(boyut1); //A kümemiz
    vector<int>liste2(boyut2);  //B kümemiz
    auto baslangic1 = chrono::high_resolution_clock::now();
    Yazdirma(l1,liste1);//A
    auto bitis1 = chrono::high_resolution_clock::now();
    auto baslangic2 = chrono::high_resolution_clock::now();
    Yazdirma(l2,liste2);//B
    auto bitis2 = chrono::high_resolution_clock::now();
    auto baslangic3 = chrono::high_resolution_clock::now();
    Kontrol(liste1);//A
    auto bitis3 = chrono::high_resolution_clock::now();
    auto baslangic4 = chrono::high_resolution_clock::now();
    Kontrol(liste2);//B
    auto bitis4 = chrono::high_resolution_clock::now();
    vector<int>liste3; //C kümemiz C kümesi A kesişim B kümesidir
    auto baslangic5 = chrono::high_resolution_clock::now();//kümelemenin başlangıç zamanı
    Kumeleme(liste1, liste2, liste3); //kümeleme işlemlerimiz burada yapılıyor. A/B/C
    auto bitis5 = chrono::high_resolution_clock::now();//kümelemenin bitiş zamanı.
    auto gecen_sure1 = chrono::duration_cast<chrono::microseconds>(bitis1 - baslangic1);
    auto gecen_sure2 = chrono::duration_cast<chrono::microseconds>(bitis2 - baslangic2);
    auto gecen_sure3 = chrono::duration_cast<chrono::microseconds>(bitis3 - baslangic3);
    auto gecen_sure4 = chrono::duration_cast<chrono::microseconds>(bitis4 - baslangic4);
    auto gecen_sure5 = chrono::duration_cast<chrono::microseconds>(bitis5 - baslangic5);
    auto gecen_sureA = gecen_sure1 + gecen_sure3 + gecen_sure5;
    auto gecen_sureB = gecen_sure2 + gecen_sure4 + gecen_sure5;
    auto gecen_sureC = gecen_sure5;
    json sonuc; //buradan itibarende kümelerimizi süreleriyle birlikte yazdırıyoruz.
    sonuc["A-B Kümesi:"] = liste1;
    sonuc["B-A Kümesi:"] = liste2;
    sonuc["C = A∩B Kümesi:"] = liste3;
    sonuc["A,B ve C Kümelerinin Çalışma Süreleri Sırasıyla (mikrosaniye): "] = {gecen_sureA.count(), gecen_sureB.count(), gecen_sureC.count()};
    ofstream cikti("sonuc.json");
    cikti << sonuc.dump(4);
    cikti.close();
    return 0;
}
