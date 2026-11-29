// create a class and object
#include <iostream>
using namespace std;
class Hero // creation of class.
{
    int health;
};
int main()
{
    Hero h1; //object of class
    cout << "Size :" << sizeof(h1);
    return 0;
}