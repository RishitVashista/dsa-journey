//remove the dulicate optimal way 
#include<iostream>
using namespace std;
int main(){
    int arr[]={1,1,2,3,3,4,42,2};
    for(int i=0;i<7;i++){
        for(int j=0;j<7;j++){
            if(arr[j]!=arr[i]){
                arr[i+1]=arr[j];
                i++;
            }
        }
    }
    return 0 ;
}