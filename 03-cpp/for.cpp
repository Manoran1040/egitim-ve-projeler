#include<iostream>
using namespace std;
/*
int i;
  for(i = 0 ; koşul ; i = i + 1);
*/
int main(){
   int i,j , fak = 1; 
   cout << "Fakatöriyeli hesaplanacak doğal sayıyı giriniz: "<< endl;
   cin >> j;
   for ( i = 1; i <= j ; i++){
    fak = fak * i;

}
   cout << "Faktöriyel= " << fak << endl;
   


  return 0;    
}