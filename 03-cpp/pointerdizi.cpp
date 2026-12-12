#include<iostream>
using namespace std;

int main(){
    int dizi[] = {1,2,3,4,5,6};
    cout << "Dizinin 2.indisli değeri: " << dizi[2] << endl;
    cout << "Dizinin 0.indisli adresi: " << &dizi << endl;
    cout << "Dizinin 1.indisli adresi: " << &dizi[1] << endl;
    int *ptr = dizi;
    cout << "Dizinin 0.indisli adresi: " << ptr <<endl;
    cout << "Dizinin 1.indisli adresi: " << ptr+1 << endl;
    cout << "Dizinin 3.indisli adresi: " << &ptr[3] << endl;

    int *adres = &dizi[3];
    cout << "Dizinin 3.indisli adresi: " << adres << endl;
    cout << "Dizinin 4.indisli adresi: " << adres + 1 << endl;
    
    return 0;
}
