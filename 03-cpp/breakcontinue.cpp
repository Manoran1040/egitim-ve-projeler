#include<iostream>
using namespace std;
/*
break komutu bulunduğu döngüyü durdurur.
continue ise devam ettirir.
*/
int main(){
    string username, pass;
    string sys_name= "Manoran", sys_pass= "12345";
    while (true){
    
    cout << "Kullanıcı adınızı giriniz: " << endl;
    cin >> username;
    cout << "Şifrenizi giriniz: " << endl;
    cin >> pass;
    if (username == sys_name && pass == sys_pass) {
        cout << "Hesabınıza başarıyla giriş yaptınız." << endl;
        break;
    }
    else if (username != sys_name && pass == sys_pass )
    {
        cout << "Kullanıcı adınız hatalı..."<< endl;
    }
        else if (username == sys_name && pass != sys_pass )
    {
        cout << "Şifreniz hatalı..."<< endl;
    }
    else {
        cout << "Girdiğiniz iki bilgide hatalı" << endl;
    }
}

    

    return 0;
}
