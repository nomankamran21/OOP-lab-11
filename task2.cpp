#include <iostream>
#include <string>
using namespace std;


int main(){
    int num,den;
    cin>>num>>den;
    try{
        if(den==0){
            throw"division by zero is not possible because it is undefined";
        }
        int anser=num/den;
        cout<< "the value of the anser is :"<<anser;
                     
    }
    catch(const char* msg){
        cout<<"error"<<msg<<endl;


    }
    return 0;
    
}