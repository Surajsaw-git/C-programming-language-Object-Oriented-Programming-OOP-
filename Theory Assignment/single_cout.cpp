#include<iostream>
using namespace std;

class single_cout
{

public:
    int math=90;
    int physics=77;
    int chemistry=69;

void display_data();
};

void single_cout::display_data()
{
    cout<<"math = "<<math<<"\n"<<"Physics = "<<physics<<"\n"<<"chemistry = "<<chemistry<<endl;
}
int main()
{
    single_cout obj;
    obj.display_data();
    return 0;
}
