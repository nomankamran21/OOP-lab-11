#include <iostream>
#include <string>
using namespace std;

template <typename t1,typename t2>
class Pair{
    t1 f;
    t2 s;
    public:
    Pair(t1 a,t2 b){
        f=a;
        s=b;
    }
    void display(){
        cout<<"first element :"<<f<<endl;
        cout<<"second element :"<<s<<endl;
    }
    t1 getfirst(){
        return f;
    }
    t2 getsecond(){
        return s;
    }
};




int main(){
    Pair <int ,double> p1(10,20.4);
    cout<<"first element"<<p1.getfirst()<<endl;
    cout<<"second element"<<p1.getsecond()<<endl;
    return 0;

}