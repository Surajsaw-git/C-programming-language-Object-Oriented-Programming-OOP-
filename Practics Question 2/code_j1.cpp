/*Write a C++ program for the bird “Robin’ is a part of class “flying bird”
 which is again a part of class “bird”. In this example each derived 
class shares common characteristics with the class from which it is derived*/
#include<iostream>
#include<string>

using namespace std;

class Bird
{

    
public:
    void display()
    {
        cout<<" I am a bird."<<endl;

    }    
};
class Flyingbird : public Bird
{
    public:
    void display()
    {
        cout<<" i am a flying bird."<<endl;
    
    }
};
class Robin : public Flyingbird
{
    public:
    void display()
    {
        cout<<"i am a robin."<<endl;

    }
};
int main()
{
    Robin Robj;
    Robj.display();
    Robj.Flyingbird::display();
    Robj.Bird::display();
    return 0;
}

