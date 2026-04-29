#include <iostream>
#include <string>
using namespace std;

template <typename T>

void swapvalues(T &a, T& b){
    T temp=a;
    a=b;
    b=temp;
}

int main(){
   
    int a=5,b=10;
    cout <<"before swap"<<a<<b;
    swapvalues(a,b);
    cout <<"afterswap"<<a<<b;
   
    float x=5.4,y=10.2;
    cout <<"before swap"<<x<<y;
    swapvalues(x,y);
    cout <<"afterswap"<<x<<y;
    
    char c='a',d='b';
    cout <<"before swap"<<c<<d;
    swapvalues(c,d);
    cout <<"afterswap"<<c<<d;
    

}
