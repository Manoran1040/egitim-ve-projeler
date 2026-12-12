#include<iostream>
using namespace std;
int main()
{
   /* int *ptr = nullptr; // bu bellekte ayırdığım yerde hiçbir değerin olmadığını yani boş olduğunu belirtiyorum.
    ptr = new int;
    *ptr = 10;
    delete ptr;
    *ptr = 10;
    cout << *ptr << endl;
    return 0; */
    int a[] = {10 , 20, 30, 40 ,50};
    for (int item:a)
    {
        cout << item << endl;
    }
    
}
