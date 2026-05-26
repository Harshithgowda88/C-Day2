#include<iostream>
#include<string>
using namespace std;

class Family
{
    public:
        string Father;
        string Mother;
        string myname;

        string fFather;
        string fMother;
        string fmyname;

        void display()
        {
            cout << "My Father Name is " << Father
                 << " and my mother name is " << Mother
                 << " and my name is " << myname << endl;

            cout << "My Friend Father Name is " << fFather
                 << " and her mother name is " << fMother
                 << " and her name is " << fmyname << endl;
        }
};

int main()
{
    Family myfamily;

    myfamily.Father = "Devaraj.H";
    myfamily.Mother = "Sunitha.C";
    myfamily.myname = "Harshith";

    myfamily.fFather = "Ravi Varma";
    myfamily.fMother = "Jayashree";
    myfamily.fmyname = "Dheeksha Varma";

    myfamily.display();

    return 0;
}