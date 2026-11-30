// getter and setter ;
#include<iostream>
using namespace std;
class health {
    private:
    int health ;
    public:
    // getter
    int gethealth(){
        return health;
    }
    //setter
    void sethealth(int h ){
        health=h;
    }
};
int main(){
    health rishit; //r is object here 
     cout<<"Rishit Health is :"<< rishit.gethealth()<< endl;// print before set value a garbej value 
     rishit.sethealth(70);// set by us 
    return 0;
}