#include<iostream>
using namespace std;
int main(){
    int i ,j , fak;
    fak = 1;
    i = 1;
    cout << "Faktöriyeli hesaplanacak tam sayıyı giriniz:"<< endl;
    cin >> j;
    while(i <= j){
        fak = fak * i;
        i++;
    }
    cout << "Girdiğiniz sayının faktöriyeli= " << fak << endl;
    return 0;
}
