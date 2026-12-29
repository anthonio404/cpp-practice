#include <iostream>
#include <string>
using std::string;
using namespace std;

class Employee {
    private:
      string Name;
      string Company;
      int Age;
    public:
    void set_name(string name) {
        Name = name;
    }
    string get_name() {
        return Name;
    }
    void set_company(string company){
        Company = company;
    }
    string get_company() {
        return Company;
    }
    void set_age(int age){
        if(age >= 18)
        Age = age;
    } 
    int get_age(int age){
        return age;
    }
      void introduce_yourself() {
        cout << "Name - " << Name << endl;
        cout << "Company - " << Company << endl;
        cout << "Age - " << Age << endl;
      }
      Employee(string name, string company, int age) {
       Name = name;
       Company = company;
       Age = age; 
      }
};

int main() {
      Employee employee1 = Employee("Saldina" , "YT-codebeauty" , 15);
      employee1.introduce_yourself();

      Employee employee2 = Employee("John" , "Amazon" , 35);
      employee2.introduce_yourself();

      Employee employee3 = Employee("Anthonio" , "Bolsch" , 17);
      employee3.introduce_yourself();

      employee1.set_age(39);
      cout << employee1.get_name() << "is " << employee1.get_age(39) << "years old" << endl;
}
43

struct Motor {
    string name;
    double status;
    double percentage;
};

int main() {
    
}




