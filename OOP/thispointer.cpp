#include <iostream>
#include <string>
using namespace std;

// encapsulation
class teacher
{
private:
    double salary;

public:
    string name;
    string dept;
    string subject;

    // parameterized constructor :- having a parameters .
    teacher(string name, string dept, string subject, double salary)
    {
        this->name = name;       // it will be hard for to understand
        this->dept = dept;       // wether the object name and wether
        this->subject = subject; // the parameter name so we used this
        this->salary = salary;   // pointer.
    }

    // function :- setter
    void setsalary(double s)
    {
        salary = s;
    }

    // function :- Getter
    double getsalary()
    {
        return salary;
    }

    void getinfo()
    {
        cout << "Name : " << name << endl;
        cout << "Department : " << dept << endl;
        cout << "Subject : " << subject << endl;
        cout << "Salary : " << salary << endl;
    }
};

int main()
{
    teacher t1("Aizaz", "CS", "C++", 2500);
    t1.getinfo();
    return 0;
}