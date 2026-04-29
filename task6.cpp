#include <iostream>
#include <string>
using namespace std;
int main(){
    int age;
double salary,height;
    cout<<"enter age";
    cin >>age;
    cout<<"enter salary";
    cin >>salary;
    cout<<"enter height";
    cin >>height;
    try{
        if(age<18){
            throw 2;
        }
        if(salary<20000){
            throw 0.00;
        }
        if(height<3){
            throw " invalid height exception caught : height is less than 3 feet";
        }
    }

    catch (int e) {
        cout << "InvalidAgeException caught: Age is less than 18" << endl;
    }
    
    catch (double e) {
        cout << "InvalidSalaryException caught: Salary is less than 20000" << endl;
    }

    catch(const char* msg){
        cout<<msg<<endl;
    }
    return 0;
    
}