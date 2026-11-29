// create a class and object and give some values
#include <iostream>
using namespace std;
class Hero{ // creation of class.
public: //access modifier

    int health;
    int attack;
    string name;
    int age;
};
int main()
{
    Hero h1; //object of class
    h1.health=100;//properties |
    h1.attack=100;
    h1.name="Rishit";
    h1.age=18;
    cout << "Size :" << sizeof(h1)<< endl ;
    cout<<"Name "<< h1.name << " Age :" << h1.age<<" " << " Health  :"<<h1.health<< " attack  :"<<h1.attack<< endl;
    return 0;
}