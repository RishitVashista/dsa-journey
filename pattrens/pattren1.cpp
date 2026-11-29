//*
//**
//***
//****
#include<iostream>
using namespace std;
  int pattren(int n ){
    for(int i =1;i<=n;i++){
        cout<< endl ;
        for(int j =1;j<=i;j++){
            cout<< "*" ;
        }
    }
}
int main (){
    int n;
    cout<< "Enter n :"<< endl;
    cin>>n ;

    pattren(n);
    return 0 ;
}