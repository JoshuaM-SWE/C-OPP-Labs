#include <iostream>
#include <string>
using namespace std;
int main()
{

    string pet = "aple";
    string pet2 = "aple";
    if (pet.compare(pet2) == 0)
    {
        cout<<"hi";
    }
    cout<<pet.substr(1,1);
    cout<<pet2.size();
    cout<<endl;
    string pet3 = "appleJuice";
    cout<<pet3.substr(2,3);

       return 0;
}