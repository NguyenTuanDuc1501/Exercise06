#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <iostream>
#include <cstring>
using namespace std;

class Employee {
protected:
    int id;
    char last_name[30];
    char first_name[30];
    int year_of_birth;
    char address[255];
    char phone[15];
    char job[50];
    char department[50];
    double salary;
    double allowance;
public:
    Employee(int id, const char last_name[], const char first_name[], int year_of_birth,
             const char address[], const char phone[], const char job[],
             const char department[], double salary, double allowance);

    void setId(int id);
    int getId() const;
    void setLastName(const char last_name[]);
    const char* getLastName() const;
    void setFirstName(const char first_name[]);
    const char* getFirstName() const;

    virtual void print() const;   // hàm ảo để lớp con override
};

#endif
