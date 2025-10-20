#ifndef PROBATIONERSTAFF_H
#define PROBATIONERSTAFF_H
#include "Employee.h"

class ProbationerStaff : public Employee {
private:
    float probation;
public:
    ProbationerStaff(int id, const char last_name[], const char first_name[], int year_of_birth,
                     const char address[], const char phone[], const char job[],
                     const char department[], double salary, double allowance, float probation);
    void setProbation(float probation);
    float getProbation() const;
    void print() const override;
};
#endif
