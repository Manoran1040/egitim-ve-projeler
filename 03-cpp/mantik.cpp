#include<iostream>
using namespace std;
int main(){
   string username, password;
   string sysUsername = "MertB", sysPass = "nokta";
   cout << "Kullanıcı adınızı giriniz: " << endl;
   cin >> username;
   cout << "Parolanızı giriniz: " << endl;
   cin >> password;
   if (username == sysUsername && password == sysPass) {
    cout << "Hesabınıza başarıyla giriş yaptınız.\n";
    }
   else if (username != sysUsername && password == sysPass){
    cout << " Kulllanıcı adınız veya şifreniz yanlış\n";
   }
      else if (username == sysUsername && password != sysPass){
    cout << " Kulllanıcı adınız veya şifreniz yanlış"<< endl;
   }
      else {
    cout << " Böyle bir hesap yok"<< endl;
   }
   
   /* && ve
      || veya
      != değil
   
   */
   

    return 0;
}
