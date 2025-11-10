#include <iostream>
#include <string>

using namespace std;

class Person
{
public:
    string name;
    int    age;
    bool happy;
    // Your code here
};

void print(Person* person)
{
    cout << person->name << " is " << person->age << " years old" << "is happy?"<< person->happy<< endl;
}


int main()
{
    Person person;
    person.name = "Harry";
    person.age  = 23;

    cout << "Meet " << person.name << endl;
    print(&person);

    // Your code here

    Person p1;
    p1.name = "Mike";
    p1.age=25;
    p1.happy=false;

    cout<<endl;
    print(&p1);


    return 0;
}