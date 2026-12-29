/*Problem Statement
Declare a structure employee with necessary variables to print the employee's name, id and salary.

Input Format:

The first line contains the value of employee id, salary and name each separated by a space.

Output Format:

The first line contains the value of employee id
The second line contains the value of employee name
The third line contains the value of employee salary

Boundary Condition:

The employee name's maximum size is 100.

Example Input/Output 1:

Input:
100 5000 Abcd

Output:
ID: 100
Name: Abcd
Salary: 5000
  */

Solution:
#include<stdio.h>

struct employee{
    int employee_id;
    int salary;
    char name[101];
}
int main()
{
    struct employee e;
    scanf("%d %d %s",&e.employee_id,&e.salary,e.name);
    printf("ID: %d\n",e.employee_id);
    printf("Name: %s\n",e.name);
    printf("Salary: %d\n",e.salary);
}
