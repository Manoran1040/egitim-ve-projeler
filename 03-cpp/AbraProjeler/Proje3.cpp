#include<iostream>
#include<string>
#include<fstream>
#include<chrono>
#include<vector>
#include<sstream>
using namespace std;
void MetinAnalizi(const string &text){ //bu fonksiyonda metin analizi yapılıyor kaç kelime var ençok hangi kelime kullanılmış vs.
    int kelimeSayisi = 0;
    int cumleSayisi = 0;
    string ensikkullanilankelime = "";
    double ortalamakelimeuzunlugu = 0.0;
    vector<string> kelimeler;
    stringstream kopya(text);
    string kelime;
    while (kopya >> kelime){
        kelimeler.push_back(kelime);
    }
    kelimeler.shrink_to_fit();
    kelimeSayisi = kelimeler.size();
    for (int i = 0; i < text.size(); i++){
    if (text[i] == '.' || text[i] == '?' || text[i] == '!'){
            cumleSayisi++;
        }
    }
    int toplam = 0;
    for (int i = 0; i < kelimeler.size(); i++)
    {
        toplam += kelimeler[i].size();
    }
    if (kelimeSayisi > 0){
        ortalamakelimeuzunlugu = (double)toplam / kelimeSayisi;
    }
    int maxsayi = 0;
    for (int i = 0; i < kelimeler.size(); i++){
        int sayac = 0;
        for (int j = 0; j < kelimeler.size(); j++){
            if (kelimeler[i] == kelimeler[j]){
                sayac++;
            }
            if (sayac > maxsayi){
                maxsayi = sayac;
                ensikkullanilankelime = kelimeler[i];
            }
        }
    }
    ofstream cikti("operation_report.txt");
    if (cikti.is_open()){
        cout << "Güncel dosyanız başarıyla oluşturuldu..."<< endl;
        cikti << "En çok kullanılan kelime: " << ensikkullanilankelime << endl;
        cikti << "Kelime sayısı: " << kelimeSayisi << endl;
        cikti << "Cümle sayısı: " << cumleSayisi << endl;
        cikti << "Ortalama kelime uzuluğu: " << ortalamakelimeuzunlugu << endl;

    }
    else{
        cout << "Güncel dosya oluşturulamadı..." << endl;
        
    }
    cikti.close();
}
string KelimeArama(const string &text){
    string arananKelime;
    vector<string> kelimeler;
    stringstream kopya(text);
    string kelime;
    int sayac = 0;
    while (kopya >> kelime){
        kelimeler.push_back(kelime);
    }
    cout << "Aranacak kelimeyi giriniz: ";
    cin >> arananKelime;
    for (int i = 0; i < kelimeler.size(); i++){
        if (kelimeler[i] == arananKelime){
            sayac++; // aranan kelimenin metin içinde kaç defa geçtiğini buluyoruz.
        }    
    }
    cout << "Aradığınız kelime metin içinde " << sayac << " kez geçmiş." << endl;
    return arananKelime;
}
void KelimeDegistirme(string &text, const string &dKelime){ // dKelime: değiştirilecek olan kelime anlamına geliyor.
    vector<string> kelimeler;
    int sayim = 0;
    stringstream kopya(text);
    string kelime,secilenkelime,guncelMetin;
    while (kopya >> kelime){
        kelimeler.push_back(kelime);
    }
    cout << "Aradığınız kelimeyi hangi kelimeyle değiştirmek istediğinizi giriniz: ";
    cin >> secilenkelime;
    
    for (int i = 0; i < kelimeler.size(); i++){
        if (kelimeler[i] == dKelime){ //kelime değiştirme burada yapılıyor.
            sayim++;
            kelimeler[i].erase();
            kelimeler[i] = secilenkelime;
        }    
    }
    for (int i = 0; i < kelimeler.size(); i++){
        guncelMetin += kelimeler[i]; //değiştirilen kelimeler metindeki yerlerine geçiyor.
        guncelMetin += " ";

    }
    fstream cikti("operation_report.txt", ios::app | ios::in); //burada da güncel metin yazdırılıyor
    if (cikti.is_open()){
        cikti << "Aradığınız kelime: " << dKelime <<endl;
        cikti << "Aradığınız kelimenin metin içinde geçme sayısı: " << sayim << endl;
        cikti << "Değişim yaptığınız kelime: " << secilenkelime << endl;
        cikti << "Metninizin güncel hali: " << guncelMetin << endl;
    }
    else{
        cout << "Kelime değiştirme fonksiyonunda hata oluştu " << endl;
    }
    cikti.close();
} 
int main(){ //dosyanın alınması bos metne kopyalanması burada oluyor
    setlocale(LC_ALL, "Turkish"); 
    int secim;
    string metin,dosyaAdi;
    cout << "Yapacağınız işlem türünü seçiniz " << endl;
    cout << "1)Dosyadan oku" << endl;
    cout << "2)Metni kendim gireceğim" << endl;
    cin >> secim;
    while (secim != 1 && secim !=2){
    cout << "Geçersiz tuşlama yaptınız..." << endl;
    cin >> secim;
    }
    cin.ignore();
    switch (secim){
    case 1:{
        cout << "Dosya adını giriniz: " << endl; // kullanıcı burada 1 i seçtiyse seçilen dosyanın boş bir metne kopylalanması sağlanıp o metinde işlemer yapılması hazırlanıyor.
        cout << "Örnek: okubeni.txt " << endl;
        getline(cin, dosyaAdi);
        ifstream metinOku(dosyaAdi);
        if (metinOku.is_open()){
           cout << "Dosyanız başarıyla bulundu" << endl;
           getline(metinOku, metin , '\0');
           metinOku.close(); 
           break;
        }
        else{
            cout << "Dosyanız bulunamadı" << endl;
            return 0;
        }
    }
    case 2:
        cout << "Metninizi giriniz" << endl;
        getline(cin, metin);
        break;
    }
    auto baslangic1 = chrono::high_resolution_clock::now(); //buradalarda fonksiyonun çalışma süreleri hesplanıyor
    MetinAnalizi(metin);
    auto bitis1 = chrono::high_resolution_clock::now();
    auto sureAnaliz = chrono::duration_cast<chrono::microseconds>(bitis1 - baslangic1);
    string arananKelime;
    char secim2;
    auto baslangic2 = chrono::high_resolution_clock::now();
    arananKelime = KelimeArama(metin);
    auto bitis2 = chrono::high_resolution_clock::now();
    auto sureArama = chrono::duration_cast<chrono::microseconds>(bitis2 - baslangic2);
    fstream cikti("operation_report.txt", ios::app | ios::in);
    if (cikti.is_open()){ // dosyanın başarıyla açılıp açılmadığı kontrol ediliyor.
        cikti << "Metin Analiz Süresi(mikrosaniye): " << sureAnaliz.count() << endl;
        cikti << "Kelime Arama Süresi(mikrosaniye): " << sureArama.count() << endl;
    }
    else{
        cout << "167.satırda hata oldu: " << endl; 
    }
    cout << "Aramış olduğunuz kelime değiştirilsinmi(E/H)? " << endl;
    cin >> secim2;
    cin.ignore();
    while(secim2 != 'e' && secim2 != 'E' && secim2 != 'H' && secim2 != 'h'){
        cout << "Geçersiz tuşlama yaptınız tekrar tuşlayınız..." << endl;
        cin >> secim2;
        cin.ignore();
    }
    if (secim2 == 'e' || secim2 == 'E'){ // buradada kullanıcın seçimine göre aradığı kelimenin değiştirilip değiştirilmeyeceği soruluyor. hayır derse program sonlandırılıyor.
        auto baslangic3 = chrono::high_resolution_clock::now();
        KelimeDegistirme(metin, arananKelime);
        auto bitis3 = chrono::high_resolution_clock::now();
        auto sureDegistirme = chrono::duration_cast<chrono::microseconds>(bitis3 - baslangic3);
        cikti << "Kelime Değiştirme Süresi(mikrosaniye): " << sureDegistirme.count() << endl;
        cikti.close();
    }    
    else{
        cikti.close();
        return 0;
    }
    return 0;
}
