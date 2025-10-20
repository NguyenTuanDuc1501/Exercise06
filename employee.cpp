#include "Employee.h"

Employee::Employee(int id, const char last_name[], const char first_name[], int year_of_birth,
                   const char address[], const char phone[], const char job[],
                   const char department[], double salary, double allowance) {
    this->id = id;
    strcpy(this->last_name, last_name);
    strcpy(this->first_name, first_name);
    this->year_of_birth = year_of_birth;
    strcpy(this->address, address);
    strcpy(this->phone, phone);
    strcpy(this->job, job);
    strcpy(this->department, department);
    this->salary = salary;
    this->allowance = allowance;
}

void Employee::setId(int id) { this->id = id; }
int Employee::getId() const { return id; }

void Employee::setLastName(const char last_name[]) { strcpy(this->last_name, last_name); }
const char* Employee::getLastName() const { return last_name; }

void Employee::setFirstName(const char first_name[]) { strcpy(this->first_name, first_name); }
const char* Employee::getFirstName() const { return first_name; }

void Employee::print() const {
    cout << "Ma nhan vien: " << id << endl;
    cout << "Ho ten: " << last_name << " " << first_name << endl;
    cout << "Nam sinh: " << year_of_birth << endl;
    cout << "Dia chi: " << address << endl;
    cout << "So dien thoai: " << phone << endl;
    cout << "Nghe nghiep: " << job << endl;
    cout << "Don vi: " << department << endl;
    cout << "Luong: " << salary << endl;
    cout << "Phu cap: " << allowance << endl;
}
