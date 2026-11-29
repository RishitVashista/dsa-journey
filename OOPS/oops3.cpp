// create a class and object and give some values
#include <iostream>
#include"hero.cpp"// here we not using the class but we have create a file and include that here 
using namespace std;

int main()
{
    hero h1; //object of class
    h1.health=1001;//properties |
    h1.attack=1010;
    h1.name="Rishit";
    h1.age=181;
    cout << "Size :" << sizeof(h1)<< endl ;
    cout<<"Name "<< h1.name << " Age :" << h1.age<<" " << " Health  :"<<h1.health<< " attack  :"<<h1.attack<< endl;
    return 0;
}