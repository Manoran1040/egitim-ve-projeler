#include<iostream>
using namespace std;

class Student{

public: 
    string name; 
    void tellname(){
        cout << "Benim adım: " << name << endl;
    }
};

int main()
{
    Student student1;
    Student student2;
    student1.name = "Mert Baran";
    student2.name = "Koray Burak";
    student1.tellname();

    cout << "1.öğrenci adı:" << student1.name << endl;
    cout << "2.öğrenci adı:" << student2.name << endl;

    return 0;
}
