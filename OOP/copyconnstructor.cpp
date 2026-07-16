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
        this->name = name;       
        this->dept = dept;       
        this->subject = subject; 
        this->salary = salary;   
    }

    // copy constructor :- 
    teacher (teacher & orgobj) // call by reference 
    {
        cout << "this is copy constructor ... \n ";
        this -> name = orgobj.name ;     // custome copy constructor that  
        this -> dept = orgobj.dept ;    // copy the attributes of one object
        this -> subject = orgobj.subject ;   // to another by referencing their 
        this -> salary = orgobj.salary ;   // address .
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
    //t1.getinfo();

    teacher t2 (t1);
    t2.getinfo ();
    return 0;
}