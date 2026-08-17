// concept of inheritance in C++ using a real-world example of an Employee Management System.

#include <iostream>
#include <string>

// parent class
class Employee
{
public:
    std::string name;
    int id;
    long int salary;

    Employee(std::string emp_name, int emp_id, long int emp_salary)
    {
        name = emp_name;
        id = emp_id;
        salary = emp_salary;
    }
};

// child class of Employee
class Manager : public Employee
{
public:
    Manager(std::string name, int id, long int salary) : Employee(name, id, salary) {}

    void display_manager()
    {
        std::cout << "Manager Name: " << name << std::endl;
        std::cout << "Manager ID: " << id << std::endl;
        std::cout << "Manager's Salary: " << salary << std::endl;
    }
};

// child class of Employee
class Developer : public Employee
{
public:
    Developer(std::string name, int id, long int salary) : Employee(name, id, salary) {}

    void display_developer()
    {
        std::cout << "Developer Name: " << name << std::endl;
        std::cout << "Developer ID: " << id << std::endl;
        std::cout << "Developer's Salary: " << salary << std::endl;
    }
};

int main()
{
    Manager manager_1("Nilkanth", 1, 9000000);  // instance of manager class
    Developer developer_1("Aarsh", 9, 1000000); // instance of developer class

    manager_1.display_manager();
    developer_1.display_developer();

    return 0;
}