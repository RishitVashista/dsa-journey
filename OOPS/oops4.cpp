// getter and setter ;
#include<iostream>
using namespace std;
class health {
    private:
  int health;
  public :
  // getter

  int gethealth(){
    return health;
  }
    // Setter
    void sethealth(int h) {
        health = h;
    }
};
int main(){
    health R ;// creating an object here 
    cout<< "Health is :"<< R.gethealth();
    return 0 ;
}