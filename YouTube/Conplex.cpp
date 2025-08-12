#include <iostream>
#include <vector>
#include <memory>
using namespace std;

class Employee {
protected:
    string name;
    int id;
public:
    Employee(string n, int i) : name(n), id(i) {
        cout << "Employee constructor called for " << name << endl;
    }

    virtual ~Employee() {
        cout << "Employee destructor called for " << name << endl;
    }

    virtual double calculateSalary() = 0;

    virtual void printDetails() {
        cout << "Name: " << name << " | ID: " << id << endl;
    }
};

class Developer : public Employee {
private:
    double hourlyRate;
    int hourWork;
public:
    Developer(string n, int i, double rate, int hours)
        : Employee(n, i), hourlyRate(rate), hourWork(hours) {
        cout << "Developer constructor called for " << name << endl;
    }

    ~Developer() {
        cout << "Developer destructor called for " << name << endl;
    }

    double calculateSalary() override {
        return hourlyRate * hourWork;
    }

    void printDetails() override {
        cout << "Developer - ";
        Employee::printDetails();
        cout << "Hourly Rate: " << hourlyRate << ", Hours Worked: " << hourWork << endl;
    }
};

class Manager : public Employee {
private:
    double monthlySalary;
    double bonus;
public:
    Manager(string n, int i, double salary, double bonusAmount)
        : Employee(n, i), monthlySalary(salary), bonus(bonusAmount) {
        cout << "Manager constructor called for " << name << endl;
    }

    ~Manager() {
        cout << "Manager destructor called for " << name << endl;
    }

    double calculateSalary() override {
        return monthlySalary + bonus;
    }

    void printDetails() override {
        cout << "Manager - ";
        Employee::printDetails();
        cout << "Monthly Salary: " << monthlySalary << ", Bonus: " << bonus << endl;
    }
};

int main() {
    vector<shared_ptr<Employee>> staff;

    staff.push_back(make_shared<Developer>("Bakhtior", 101, 50, 160));
    staff.push_back(make_shared<Manager>("Htet", 102, 5000, 900));

    for (const auto& emp : staff) {
        emp->printDetails();
        cout << "Total Salary: " << emp->calculateSalary() << "\n\n";
    }

    return 0;
}
