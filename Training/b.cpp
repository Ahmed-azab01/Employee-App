#include <iostream>
#include <string>
using namespace std;

struct employee
{
int eno;
string ename;
string job;
float salary;
float bonus;
float total_salary;
};

void get_data(employee arr[] , int size);
void set_bonus(employee &e , float percent);
void print(employee arr[] , int size);

int main()
{
employee emps[5];

get_data(emps,5);

set_bonus(emps[1],0.10f);

print(emps,5);

return 0;
}

void get_data(employee arr[] , int size)
{
for(int i = 0; i < size; i++)
{
cout << "Enter eno , ename , job for employee" << i+1 << endl; 
cin >> arr[i].eno >> arr[i].ename >> arr[i].job;

if(arr[i].job == "Manager")
arr[i].salary = 5000;
else if(arr[i].job == "Engineer")
arr[i].salary = 3000;
else if(arr[i].job == "Clerk")
arr[i].salary = 2000;
else
arr[i].salary = 1000;

arr[i].bonus = 0;
}
}
void set_bonus(employee &e , float percent)
{
e.bonus = e.salary * percent;
}
void print(employee arr[] , int size)
{
for(int i = 0; i < size; i++)
{
cout << "Employee number : " << arr[i].eno << endl;
cout << "Employee name : " << arr[i].ename << endl;
cout << "Employee job : " << arr[i].job << endl;
cout << "Employee salary : " << arr[i].salary << endl;
cout << "Employee bonus : " << arr[i].bonus << endl;
cout << "Employee total_salary : " << arr[i].salary + arr[i].bonus << endl;
cout <<"****************************\n";
}
}
