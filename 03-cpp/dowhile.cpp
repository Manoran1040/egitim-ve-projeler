#include<iostream>
using namespace std;
int main(){
    string parola = "1234";
    string pass;

    do{
       cout << "Parolanızı giriniz: "<< endl;
       cin >>  pass;
       if (parola != pass)
       {
         cout << "Parolanız yanlış tekarar giriniz" << endl;
       }
       
    } while (parola != pass);
    cout << "Parola doğru...";
    
    return 0;
}
