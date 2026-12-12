#include<iostream>
using namespace std;
int main()
{
    string x, pass1 = "mert" ;

    cout << "Şifrenizi giriniz:"<< endl;
    cin >> x;
    if ( pass1 == x){
        cout << "Şifreniz doğru"<<endl;

    }
    else{
        cout << "Şifreniz yanlıştır\n";
    }
    
    
    return 0;
}
