#include <iostream>
#include <string>
using namespace std;

template <typename T>
class SmartArray {
private:
    T* data;      
    int size;

public:
    SmartArray(int s) {
        size = s;
        data = new T[size];
    }


      ~SmartArray() {
        delete[] data;
    }
    void set(int index, T value) {
        if (index >= 0 && index < size) {
            data[index] = value;
        }
    }

    
    T& operator[](int index) {
        if (index < 0 || index >= size) {
            
            throw "OutOfBoundsException caught: Invalid index access attempted!";
        }
        return data[index];
    }
};

int main() {
    int s = 5;
    cout << "Array size: " << s << endl;

    
    SmartArray<int> intArray(s);
    cout << "Enter elements: 1 2 3 4 5" << endl;
    for (int i = 0; i < s; i++) intArray.set(i, i + 1);

    try {
        cout << "Accessing index 2: " << intArray[2] << endl;
        cout << "Accessing index 5: " << endl;
        cout << intArray[5] << endl; 
    }
    catch (const char* msg) {
        cout << msg << endl;
    }

    return 0;
}