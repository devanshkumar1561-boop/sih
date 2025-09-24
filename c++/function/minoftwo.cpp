#include<iostream>
using namespace std;


int minoftwo(int a,int b){ //parameter

    if (a<b){
        return a;
    }
    
    else {
        return b;
    }
}


    
int main(){
  
    cout << minoftwo(5,3);//argument
    return 0;
    
}