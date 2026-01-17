#include<iostream>
using namespace std;

class Demo 

{
    static int count; 

public:
    static void show() 
    
    {
        cout << "Count: " << count << endl;
    }

    static void increase() 
    
    {
        count++;
    }
};


int Demo::count = 0;

int main() 

{
    Demo::show();      
    Demo::increase();  
    Demo::show();      

    return 0;
}
